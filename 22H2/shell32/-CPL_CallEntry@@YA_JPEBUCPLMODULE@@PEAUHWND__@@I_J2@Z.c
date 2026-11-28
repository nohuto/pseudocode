/*
 * XREFs of ?CPL_CallEntry@@YA_JPEBUCPLMODULE@@PEAUHWND__@@I_J2@Z @ 0x1800E9558
 * Callers:
 *     ?_TerminateCPLModule@@YAXPEAUCPLMODULE@@@Z @ 0x1800E9EF0 (-_TerminateCPLModule@@YAXPEAUCPLMODULE@@@Z.c)
 *     ?_InitializeCPLModule@@YAHPEAUCPLMODULE@@@Z @ 0x1800EA04C (-_InitializeCPLModule@@YAHPEAUCPLMODULE@@@Z.c)
 *     ?CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHK@Z @ 0x18025D5E8 (-CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHK@Z.c)
 *     ?LoadAndFindApplet@@YAHPEAPEAUCPLMODULE@@PEAPEAUHICON__@@PEAHPEBUCPLEXECINFO@@H@Z @ 0x18025DD60 (-LoadAndFindApplet@@YAHPEAPEAUCPLMODULE@@PEAPEAUHICON__@@PEAHPEBUCPLEXECINFO@@H@Z.c)
 *     ?_InitializeControl@@YAHPEBUCPLMODULE@@PEAUCPLITEM@@@Z @ 0x18045C0CC (-_InitializeControl@@YAHPEBUCPLMODULE@@PEAUCPLITEM@@@Z.c)
 *     ?_TerminateControl@@YAXPEBUCPLMODULE@@PEAUCPLITEM@@@Z @ 0x18045C374 (-_TerminateControl@@YAXPEBUCPLMODULE@@PEAUCPLITEM@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPL_CallEntry(HANDLE *a1, HWND a2, unsigned int a3, __int64 a4, __int64 a5)
{
  __int64 v9; // rbx
  ULONG_PTR Cookie; // [rsp+30h] [rbp-38h] BYREF

  Cookie = 0LL;
  ActivateActCtx(a1[71], &Cookie);
  v9 = ((int (__fastcall *)(HWND, _QWORD, __int64, __int64))a1[69])(a2, a3, a4, a5);
  if ( Cookie )
    DeactivateActCtx(0, Cookie);
  return v9;
}
