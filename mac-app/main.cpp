// Windowed macOS host for the same translated code, for testing without a phone.

#include <rex/app/title_app.h>
#include <rex/kernel/title_runtime.h>

#include "generated/default/l4d2_init.h"
#include "renderer_options.h"

void StartInputScript();  // input_script.cpp

class L4d2App : public rex::app::TitleApp {
 public:
  L4d2App() : TitleApp("l4d2", kPPCImageConfig) { l4d2::PreferSynchronousShaderCompilation(); }

 protected:
  rex::Result<void> OnTitleLaunch(rex::kernel::TitleRuntime& title) override {
    StartInputScript();
    return TitleApp::OnTitleLaunch(title);
  }
};

REX_TITLE_APP(L4d2App)
