/*
 * XREFs of ?LogLastWebQueryResponse@CConnectedSearchShellService@@UAGJXZ @ 0x101F9ED0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?_IsEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ @ 0x100E3FF5 (-_IsEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?_GetActiveSRVImpressionData@CConnectedSearchShellService@@AAEJPAPAVCImpressionData@@@Z @ 0x101FE6DC (-_GetActiveSRVImpressionData@CConnectedSearchShellService@@AAEJPAPAVCImpressionData@@@Z.c)
 *     ?_IsOnlyWhitespace@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ @ 0x101FE76A (-_IsOnlyWhitespace@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_.c)
 *     ?GetLastQueryResponse@CImpressionData@@QAEJPAPAG@Z @ 0x10210CF9 (-GetLastQueryResponse@CImpressionData@@QAEJPAPAG@Z.c)
 */

int __stdcall CConnectedSearchShellService::LogLastWebQueryResponse(CConnectedSearchShellService *this)
{
  int ActiveSRVImpressionData; // esi
  signed int LastError; // eax
  bool v3; // sf
  unsigned int v4; // ecx
  void *pv; // [esp+8h] [ebp-428h] BYREF
  int v7; // [esp+Ch] [ebp-424h]
  int v8; // [esp+10h] [ebp-420h]
  struct CImpressionData *v9; // [esp+14h] [ebp-41Ch] BYREF
  IStream *ppstm; // [esp+18h] [ebp-418h] BYREF
  WCHAR TempFileName[260]; // [esp+1Ch] [ebp-414h] BYREF
  WCHAR Buffer[260]; // [esp+224h] [ebp-20Ch] BYREF

  v9 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v9);
  ActiveSRVImpressionData = CConnectedSearchShellService::_GetActiveSRVImpressionData(
                              (CConnectedSearchShellService *)((char *)this - 52),
                              &v9);
  if ( ActiveSRVImpressionData >= 0 )
  {
    pv = 0;
    v7 = 0;
    v8 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&pv);
    v7 = -1;
    v8 = -1;
    ActiveSRVImpressionData = CImpressionData::GetLastQueryResponse(v9, (unsigned __int16 **)&pv);
    if ( ActiveSRVImpressionData >= 0
      && !Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty(&pv)
      && !(unsigned __int8)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsOnlyWhitespace(&pv) )
    {
      if ( GetTempPathW(0x104u, Buffer) && GetTempFileNameW(Buffer, L"ConnectedSearch", 0, TempFileName) )
      {
        ppstm = 0;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppstm);
        ActiveSRVImpressionData = SHCreateStreamOnFileEx(TempFileName, 1u, 0x80u, 0, 0, &ppstm);
        if ( ActiveSRVImpressionData >= 0 )
        {
          v4 = v7;
          if ( v7 == -1 )
          {
            if ( pv )
              v4 = wcslen((const unsigned __int16 *)pv);
            else
              v4 = 0;
            v7 = v4;
          }
          ActiveSRVImpressionData = IStream_Write(ppstm, pv, 2 * v4);
        }
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppstm);
      }
      else
      {
        LastError = GetLastError();
        ActiveSRVImpressionData = LastError;
        v3 = LastError < 0;
        if ( LastError > 0 )
        {
          ActiveSRVImpressionData = (unsigned __int16)LastError | 0x80070000;
          v3 = 1;
        }
        if ( !v3 )
          ActiveSRVImpressionData = -2147467259;
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&pv);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v9);
  return ActiveSRVImpressionData;
}
