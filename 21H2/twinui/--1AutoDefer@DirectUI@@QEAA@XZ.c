/*
 * XREFs of ??1AutoDefer@DirectUI@@QEAA@XZ @ 0x180297940
 * Callers:
 *     _AppCrashUI::ConfigureCrashText_::_1_::dtor$0 @ 0x18031CF21 (_AppCrashUI--ConfigureCrashText_--_1_--dtor$0.c)
 *     _CSplashScreenUIController::_UpdateImage_::_1_::dtor$0 @ 0x1803C9BEF (_CSplashScreenUIController--_UpdateImage_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall DirectUI::AutoDefer::~AutoDefer(DirectUI::AutoDefer *this)
{
  unsigned int v1; // edx

  v1 = *((_DWORD *)this + 2);
  if ( v1 )
  {
    DirectUI::Element::EndDefer(*(DirectUI::Element **)this, v1);
    *((_DWORD *)this + 2) = 0;
  }
}
