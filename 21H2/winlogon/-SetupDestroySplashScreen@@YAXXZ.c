/*
 * XREFs of ?SetupDestroySplashScreen@@YAXXZ @ 0x1400357AC
 * Callers:
 *     WinMain @ 0x140010190 (WinMain.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x140048DC0 (_guard_dispatch_icall_nop.c)
 */

void SetupDestroySplashScreen(void)
{
  HMODULE v0; // rcx

  v0 = hLibModule;
  if ( hLibModule )
  {
    if ( qword_1400D2B08 )
    {
      qword_1400D2B08();
      v0 = hLibModule;
    }
    qword_1400D2B18 = 0LL;
    qword_1400D2B08 = 0LL;
    FreeLibrary(v0);
    hLibModule = 0LL;
  }
}
