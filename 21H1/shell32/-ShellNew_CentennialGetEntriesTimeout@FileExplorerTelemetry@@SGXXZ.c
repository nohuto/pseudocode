/*
 * XREFs of ?ShellNew_CentennialGetEntriesTimeout@FileExplorerTelemetry@@SGXXZ @ 0x699A3484
 * Callers:
 *     ??R_lambda_a110e1d16c41f32bcf9b48c2988819c4_@@QBEJXZ @ 0x699A2F97 (--R_lambda_a110e1d16c41f32bcf9b48c2988819c4_@@QBEJXZ.c)
 * Callees:
 *     ?Instance@FileExplorerLogging@@KGPAV1@XZ @ 0x6990D4E6 (-Instance@FileExplorerLogging@@KGPAV1@XZ.c)
 *     __tlgKeywordOn@12 @ 0x6992291F (__tlgKeywordOn@12.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@@Z @ 0x69A3A849 (--$Write@U-$_tlgWrapperByRef@$07@@@-$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IP.c)
 */

void __stdcall FileExplorerTelemetry::ShellNew_CentennialGetEntriesTimeout()
{
  _QWORD *v0; // ecx
  int v1; // ecx
  _DWORD v2[3]; // [esp+0h] [ebp-10h] BYREF
  int v3; // [esp+Ch] [ebp-4h] BYREF

  v0 = (_QWORD *)*((_DWORD *)FileExplorerLogging::Instance() + 1);
  if ( *(_DWORD *)v0 > 5u && _tlgKeywordOn(v0, 0x400000000000LL) )
  {
    v2[1] = 0;
    v3 = (int)v2;
    v2[0] = 50331648;
    _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>>(
      v1,
      (int)&byte_69872387,
      v1,
      v1,
      (int)&v3);
  }
}
