/*
 * XREFs of ?ReportResult@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@HPEAPEAGPEAW4_WLUI_CREDPROV_RESPONSE@@@Z @ 0x1400154AC
 * Callers:
 *     ?Logon_ReportSuccessResult@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x140015D88 (-Logon_ReportSuccessResult@@YAKPEAU_StateMachineCallContext@@H@Z.c)
 *     ?WLGeneric_Logon_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14007D1B0 (-WLGeneric_Logon_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WluiReportResult @ 0x14001457C (WluiReportResult.c)
 *     ?GetUserSidString@CUser@@QEAAKPEAGK@Z @ 0x1400155B0 (-GetUserSidString@CUser@@QEAAKPEAGK@Z.c)
 *     __security_check_cookie @ 0x140038A60 (__security_check_cookie.c)
 *     IsWinLogonExtPresent @ 0x140039E5C (IsWinLogonExtPresent.c)
 *     memset_0 @ 0x140047636 (memset_0.c)
 */

__int64 __fastcall ReportResult(__int64 a1, __int64 a2, int a3, _QWORD *a4, _DWORD *a5)
{
  __int64 v5; // rdi
  int v8; // r15d
  __int64 v10; // rbx
  __int64 v11; // rbp
  unsigned int v12; // r8d
  unsigned __int16 v14[264]; // [rsp+40h] [rbp-258h] BYREF

  v5 = 0LL;
  v8 = a2;
  *a5 = 0;
  if ( *(_DWORD *)(*(_QWORD *)(a1 + 16) + 148LL) == 1 || !(unsigned __int8)IsWinLogonExtPresent(a1, a2) )
    return 0LL;
  if ( a3 )
    v10 = *(_QWORD *)(a1 + 40);
  else
    v10 = *(_QWORD *)(a1 + 32);
  v11 = 0LL;
  memset_0(v14, 0, 0x208uLL);
  if ( v10 )
  {
    CUser::GetUserSidString((CUser *)v10, v14, v12);
    if ( (unsigned int)(*(_DWORD *)(v10 + 520) - 1) > 1 )
    {
      v5 = *(_QWORD *)(v10 + 96);
      v11 = *(_QWORD *)(v10 + 112);
    }
  }
  return WluiReportResult(v8, *(_DWORD *)(a1 + 52), *(_DWORD *)(a1 + 56), v5, v11, (__int64)v14, a4, a5);
}
