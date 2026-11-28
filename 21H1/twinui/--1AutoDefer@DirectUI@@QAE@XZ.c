/*
 * XREFs of ??1AutoDefer@DirectUI@@QAE@XZ @ 0x102B3787
 * Callers:
 *     ?ConfigureCrashText@AppCrashUI@@AAEJXZ @ 0x10321E30 (-ConfigureCrashText@AppCrashUI@@AAEJXZ.c)
 *     ?_UpdateImage@CSplashScreenUIController@@AAEJXZ @ 0x103A70DE (-_UpdateImage@CSplashScreenUIController@@AAEJXZ.c)
 * Callees:
 *     <none>
 */

void __thiscall DirectUI::AutoDefer::~AutoDefer(DirectUI::AutoDefer *this)
{
  if ( *((_DWORD *)this + 1) )
  {
    DirectUI::Element::EndDefer(*(DirectUI::Element **)this, *((_DWORD *)this + 1));
    *((_DWORD *)this + 1) = 0;
  }
}
