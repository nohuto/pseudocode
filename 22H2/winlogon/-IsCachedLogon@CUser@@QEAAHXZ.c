/*
 * XREFs of ?IsCachedLogon@CUser@@QEAAHXZ @ 0x1400887CC
 * Callers:
 *     ?Checking_LastLogonPolicy@@YAXPEAU_StateMachineCallContext@@H@Z @ 0x14002F3E0 (-Checking_LastLogonPolicy@@YAXPEAU_StateMachineCallContext@@H@Z.c)
 *     ?ShouldReportCachedLogon@CUser@@QEAAHK@Z @ 0x14002F534 (-ShouldReportCachedLogon@CUser@@QEAAHK@Z.c)
 *     ?RetrieveLastLogonInfo@CUser@@QEAAKXZ @ 0x140089454 (-RetrieveLastLogonInfo@CUser@@QEAAKXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall CUser::IsCachedLogon(CUser *this)
{
  __int64 v1; // rdx
  bool result; // al

  v1 = *((_QWORD *)this + 29);
  result = 0;
  if ( v1 )
    return (*(_DWORD *)(v1 + 152) & 0x4004) == 4;
  return result;
}
