/*
 * XREFs of ?LogPerfTemplateRequestComplete@CConnectedSearchShellService@@UAGJPBG_K1@Z @ 0x101FAF50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     _McTemplateU0q_EventWriteTransfer@12 @ 0x101A0D59 (_McTemplateU0q_EventWriteTransfer@12.c)
 *     ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEHPBGI@Z @ 0x101B51D5 (-CompareOrdinal@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEHPBG.c)
 *     ?_GetActiveSRVImpressionData@CConnectedSearchShellService@@AAEJPAPAVCImpressionData@@@Z @ 0x101FE6DC (-_GetActiveSRVImpressionData@CConnectedSearchShellService@@AAEJPAPAVCImpressionData@@@Z.c)
 *     ?GetImpressionGuid@CImpressionData@@QAEJPAPAG@Z @ 0x10210CC0 (-GetImpressionGuid@CImpressionData@@QAEJPAPAG@Z.c)
 *     ?UpdateTemplatePerfDataOnRequestComplete@CImpressionData@@QAEX_K0@Z @ 0x10211610 (-UpdateTemplatePerfDataOnRequestComplete@CImpressionData@@QAEX_K0@Z.c)
 */

int __thiscall CConnectedSearchShellService::LogPerfTemplateRequestComplete(
        void *ecx0,
        CConnectedSearchShellService *this,
        LPCWCH lpString2,
        unsigned __int64 a4,
        unsigned __int64 a5)
{
  int ActiveSRVImpressionData; // esi
  int v6; // ecx
  CImpressionData *v8; // [esp+Ch] [ebp-18h] BYREF
  _BYTE v9[4]; // [esp+10h] [ebp-14h] BYREF
  unsigned __int16 *v10; // [esp+14h] [ebp-10h] BYREF
  int v11; // [esp+18h] [ebp-Ch]
  int v12; // [esp+1Ch] [ebp-8h]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&ConnectedSearch_LogPerfTemplateRequestEnter,
      (int)ecx0,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v9);
  v8 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v8);
  ActiveSRVImpressionData = CConnectedSearchShellService::_GetActiveSRVImpressionData(
                              (CConnectedSearchShellService *)((char *)this - 52),
                              &v8);
  if ( ActiveSRVImpressionData >= 0 )
  {
    v10 = 0;
    v11 = 0;
    v12 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v10);
    v11 = -1;
    v12 = -1;
    ActiveSRVImpressionData = CImpressionData::GetImpressionGuid(v8, &v10);
    if ( ActiveSRVImpressionData >= 0
      && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
           (const unsigned __int16 **)&v10,
           lpString2,
           v6) == 2 )
    {
      CImpressionData::UpdateTemplatePerfDataOnRequestComplete(v8, a4, a5);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v10);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&ConnectedSearch_LogPerfTemplateRequestExit,
      ActiveSRVImpressionData);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v8);
  return ActiveSRVImpressionData;
}
