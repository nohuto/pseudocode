/*
 * XREFs of ?SetScope@CConnectedSearchShellService@@UEAAJPEBG@Z @ 0x1801AE1E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z @ 0x1801AF990 (-_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z.c)
 *     McTemplateU0qz_EventWriteTransfer @ 0x1801B047C (McTemplateU0qz_EventWriteTransfer.c)
 *     ?SetScope@CImpressionData@@QEAAJPEBG@Z @ 0x1801C8088 (-SetScope@CImpressionData@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::SetScope(
        CConnectedSearchShellService *this,
        const unsigned __int16 *a2)
{
  __int64 v4; // rcx
  int ActiveSRVImpressionData; // ebx
  const unsigned __int16 *v6; // rdx
  CImpressionData *v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  ActiveSRVImpressionData = CConnectedSearchShellService::_GetActiveSRVImpressionData(
                              (CConnectedSearchShellService *)((char *)this - 104),
                              &v8);
  if ( ActiveSRVImpressionData >= 0 )
  {
    v6 = a2;
    if ( !a2 )
      v6 = L"empty";
    ActiveSRVImpressionData = CImpressionData::SetScope(v8, v6);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    if ( !a2 )
      a2 = L"empty";
    McTemplateU0qz_EventWriteTransfer(v4, &ConnectedSearch_SetScope, (unsigned int)ActiveSRVImpressionData, a2);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  return (unsigned int)ActiveSRVImpressionData;
}
