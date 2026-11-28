/*
 * XREFs of ?AttemptingDismissBackContractHandler@HandlingInvocation@BackTelemetry@@QAEXW4SHELL_TARGET_IDENTIFIER@@@Z @ 0x10381490
 * Callers:
 *     ?InvokeBack@BackTracker@@UAGJW4BACK_INVOKE_FLAGS@@@Z @ 0x10381D30 (-InvokeBack@BackTracker@@UAGJW4BACK_INVOKE_FLAGS@@@Z.c)
 * Callees:
 *     ?Instance@WindowManagementLogging@@KGPAV1@XZ @ 0x100ADCD4 (-Instance@WindowManagementLogging@@KGPAV1@XZ.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByVal@$03@@@Z @ 0x100CB2A7 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IP.c)
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 */

char __thiscall BackTelemetry::HandlingInvocation::AttemptingDismissBackContractHandler(_DWORD *this, int a2)
{
  struct WindowManagementLogging *v3; // eax
  _QWORD *v4; // ecx
  int v5; // ecx
  int v7; // [esp+8h] [ebp-4h] BYREF

  v3 = WindowManagementLogging::Instance();
  v4 = (_QWORD *)*((_DWORD *)v3 + 1);
  if ( *(_DWORD *)v4 > 5u )
  {
    LOBYTE(v3) = _tlgKeywordOn(v4, 0x200000000000LL);
    if ( (_BYTE)v3 )
    {
      v7 = a2;
      LOBYTE(v3) = _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
                     v5,
                     (int)&byte_1006DEEB,
                     (LPCGUID)(this[6] + 8),
                     v5,
                     (int)&v7);
    }
  }
  return (char)v3;
}
