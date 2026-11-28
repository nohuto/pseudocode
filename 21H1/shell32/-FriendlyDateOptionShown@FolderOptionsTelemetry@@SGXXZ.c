/*
 * XREFs of ?FriendlyDateOptionShown@FolderOptionsTelemetry@@SGXXZ @ 0x69A3E5BB
 * Callers:
 *     wistd::__function::__func__lambda_17b430898431c14c728f7c4b87b59d36__bool___stdcall(void)_::operator() @ 0x69997010 (wistd--__function--__func__lambda_17b430898431c14c728f7c4b87b59d36__bool___stdcall(void)_--opera.c)
 * Callees:
 *     ?Instance@FileExplorerLogging@@KGPAV1@XZ @ 0x6990D4E6 (-Instance@FileExplorerLogging@@KGPAV1@XZ.c)
 *     __tlgKeywordOn@12 @ 0x6992291F (__tlgKeywordOn@12.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@@Z @ 0x69A3A849 (--$Write@U-$_tlgWrapperByRef@$07@@@-$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IP.c)
 */

void __stdcall FolderOptionsTelemetry::FriendlyDateOptionShown()
{
  _QWORD *v0; // ecx
  int v1; // ecx
  int v2; // [esp+4h] [ebp-Ch] BYREF
  _DWORD v3[2]; // [esp+8h] [ebp-8h] BYREF

  v0 = (_QWORD *)*((_DWORD *)FileExplorerLogging::Instance() + 1);
  if ( *(_DWORD *)v0 > 5u && _tlgKeywordOn(v0, 0x400000000000LL) )
  {
    v3[1] = 0;
    v2 = (int)v3;
    v3[0] = 0x1000000;
    _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>>(
      v1,
      (unsigned __int8 *)&word_69869096,
      v1,
      v1,
      &v2);
  }
}
