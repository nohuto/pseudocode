/*
 * XREFs of DllMain @ 0x180125B78
 * Callers:
 *     ?dllmain_dispatch@@YAHQEAUHINSTANCE__@@KQEAX@Z @ 0x180113FC0 (-dllmain_dispatch@@YAHQEAUHINSTANCE__@@KQEAX@Z.c)
 * Callees:
 *     sub_180040714 @ 0x180040714 (sub_180040714.c)
 *     sub_180040E50 @ 0x180040E50 (sub_180040E50.c)
 *     sub_180045190 @ 0x180045190 (sub_180045190.c)
 *     sub_18004653C @ 0x18004653C (sub_18004653C.c)
 *     sub_180047C64 @ 0x180047C64 (sub_180047C64.c)
 *     sub_180047E14 @ 0x180047E14 (sub_180047E14.c)
 *     _cfltcvt_init_1 @ 0x1802788C4 (_cfltcvt_init_1.c)
 */

// local variable allocation has failed, the output may be wrong!
BOOL __stdcall DllMain(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  int v5; // edi

  v5 = 1;
  if ( fdwReason )
  {
    if ( fdwReason == 1 )
    {
      sub_180047E14();
      cfltcvt_init_1();
      off_1806FE008 = &qword_1807030D0;
      sub_180045190();
      DisableThreadLibraryCalls(hinstDLL);
      v5 = sub_18004653C(hinstDLL);
    }
  }
  else
  {
    dword_180701BC0 = lpvReserved != 0LL;
    byte_180701AB0 = lpvReserved != 0LL;
    sub_180040714((__int64)hinstDLL, *(__int64 *)&fdwReason);
    sub_180047C64();
  }
  sub_180040E50((__int64)hinstDLL, fdwReason);
  return v5;
}
