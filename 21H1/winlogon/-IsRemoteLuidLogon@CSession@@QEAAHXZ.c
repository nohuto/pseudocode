/*
 * XREFs of ?IsRemoteLuidLogon@CSession@@QEAAHXZ @ 0x140002D6C
 * Callers:
 *     ?ShouldDisconnectOnLock@@YA_NPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140002CF0 (-ShouldDisconnectOnLock@@YA_NPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WLGeneric_Logon_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400745A0 (-WLGeneric_Logon_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x14000A780 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 */

__int64 __fastcall CSession::IsRemoteLuidLogon(CSession *this)
{
  int IsBoundToConsole; // eax
  unsigned int v3; // edx

  IsBoundToConsole = CSession::IsBoundToConsole(this);
  v3 = 0;
  if ( !IsBoundToConsole )
    return *((_DWORD *)this + 81) != 0;
  return v3;
}
