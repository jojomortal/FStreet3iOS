// Windowed macOS host for the same translated code, for testing without a phone.

#include <rex/app/title_app.h>

#include "generated/default/fstreet3_init.h"

class Fstreet3App : public rex::app::TitleApp {
 public:
  Fstreet3App() : TitleApp("fstreet3", kPPCImageConfig) {}
};

REX_TITLE_APP(Fstreet3App)
