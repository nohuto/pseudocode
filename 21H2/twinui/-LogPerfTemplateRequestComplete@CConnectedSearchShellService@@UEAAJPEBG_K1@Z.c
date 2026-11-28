/*
 * XREFs of ?LogPerfTemplateRequestComplete@CConnectedSearchShellService@@UEAAJPEBG_K1@Z @ 0x1801AB370
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B5C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180133974 (McGenEventWrite_EventWriteTransfer.c)
 *     McTemplateU0q_EventWriteTransfer @ 0x1801339D4 (McTemplateU0q_EventWriteTransfer.c)
 *     ?_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z @ 0x1801AF990 (-_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z.c)
 *     ?GetImpressionGuid@CImpressionData@@QEAAJPEAPEAG@Z @ 0x1801C7338 (-GetImpressionGuid@CImpressionData@@QEAAJPEAPEAG@Z.c)
 *     ?UpdateTemplatePerfDataOnRequestComplete@CImpressionData@@QEAAX_K0@Z @ 0x1801C80F0 (-UpdateTemplatePerfDataOnRequestComplete@CImpressionData@@QEAAX_K0@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::LogPerfTemplateRequestComplete(
        CConnectedSearchShellService *this,
        const WCHAR *a2,
        unsigned __int64 a3,
        unsigned __int64 a4)
{
  int ActiveSRVImpressionData; // ebx
  const WCHAR *v9; // r10
  const WCHAR *v10; // r8
  __int64 v11; // rax
  LPCWCH lpString1; // [rsp+30h] [rbp-30h] BYREF
  int cchCount1[2]; // [rsp+38h] [rbp-28h]
  __int64 v15; // [rsp+40h] [rbp-20h]
  CImpressionData *v16[2]; // [rsp+48h] [rbp-18h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogPerfTemplateRequestEnter,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v16);
  v16[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v16);
  ActiveSRVImpressionData = CConnectedSearchShellService::_GetActiveSRVImpressionData(
                              (CConnectedSearchShellService *)((char *)this - 104),
                              v16);
  if ( ActiveSRVImpressionData >= 0 )
  {
    lpString1 = 0LL;
    *(_QWORD *)cchCount1 = 0LL;
    v15 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
    *(_QWORD *)cchCount1 = -1LL;
    v15 = -1LL;
    ActiveSRVImpressionData = CImpressionData::GetImpressionGuid(v16[0], (unsigned __int16 **)&lpString1);
    if ( ActiveSRVImpressionData >= 0 )
    {
      v9 = (const WCHAR *)&word_1804A34A3[1];
      v10 = (const WCHAR *)&word_1804A34A3[1];
      LODWORD(v11) = cchCount1[0];
      if ( a2 )
        v10 = a2;
      if ( *(_QWORD *)cchCount1 == -1LL )
      {
        if ( lpString1 )
        {
          v11 = -1LL;
          do
            ++v11;
          while ( lpString1[v11] );
        }
        else
        {
          LODWORD(v11) = 0;
        }
      }
      if ( lpString1 )
        v9 = lpString1;
      if ( CompareStringOrdinal(v9, v11, v10, -(a2 != 0LL), 0) == 2 )
        CImpressionData::UpdateTemplatePerfDataOnRequestComplete(v16[0], a3, a4);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogPerfTemplateRequestExit,
      (unsigned int)ActiveSRVImpressionData);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v16);
  return (unsigned int)ActiveSRVImpressionData;
}
