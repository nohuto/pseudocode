/*
 * XREFs of ?SetupDestroySplashScreen@@YAXXZ @ 0x1400312EC
 * Callers:
 *     WinMain @ 0x14000FC80 (WinMain.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x140047660 (_guard_dispatch_icall_nop.c)
 */

void SetupDestroySplashScreen(void)
{
  HMODULE v0; // rcx

  v0 = hLibModule;
  if ( hLibModule )
  {
    if ( qword_1400D1AB8 )
    {
      qword_1400D1AB8();
      v0 = hLibModule;
    }
    qword_1400D1AC8 = 0LL;
    qword_1400D1AB8 = 0LL;
    FreeLibrary(v0);
    hLibModule = 0LL;
  }
}
