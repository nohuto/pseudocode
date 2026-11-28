/*
 * XREFs of ?GetDeferral@SaveFileToPickerProvider@FilePickerTelemetryDesktop@@QAEXJ@Z @ 0x1031C4B9
 * Callers:
 *     ?GetDeferral@CTargetFileRequest@@UAGJPAPAUITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@Z @ 0x1031C430 (-GetDeferral@CTargetFileRequest@@UAGJPAPAUITargetFileRequestDeferral@Provider@Pickers@Storage@Wi.c)
 *     ?put_TargetFile@CTargetFileRequest@@UAGJPAUIStorageFile@Storage@Windows@@@Z @ 0x1031D0B0 (-put_TargetFile@CTargetFileRequest@@UAGJPAUIStorageFile@Storage@Windows@@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByVal@$03@@@Z @ 0x100CB2A7 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IP.c)
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 *     ?Instance@FileExplorerLogging@@KGPAV1@XZ @ 0x101459ED (-Instance@FileExplorerLogging@@KGPAV1@XZ.c)
 */

void __thiscall FilePickerTelemetryDesktop::SaveFileToPickerProvider::GetDeferral(
        FilePickerTelemetryDesktop::SaveFileToPickerProvider *this,
        int a2)
{
  _QWORD *v3; // ecx
  int v4; // ecx
  int v5; // [esp+4h] [ebp-4h] BYREF

  v3 = (_QWORD *)*((_DWORD *)FileExplorerLogging::Instance() + 1);
  if ( *(_DWORD *)v3 > 5u && _tlgKeywordOn(v3, 0x400000000000LL) )
  {
    v5 = a2;
    _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      v4,
      (int)byte_10069CC5,
      (LPCGUID)(*((_DWORD *)this + 6) + 8),
      v4,
      (int)&v5);
  }
}
