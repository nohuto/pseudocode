/*
 * XREFs of ?_HttpRequest@CConnectedSearchTransport@@AAEJW4HttpEndpoint@1@PBG11W4HttpRequestFlags@@1PAPAUIStream@@@Z @ 0x10208D40
 * Callers:
 *     _lambda_021b2ca5f63fb74bc4a14e22f38bfe20_::operator() @ 0x101F5336 (_lambda_021b2ca5f63fb74bc4a14e22f38bfe20_--operator().c)
 *     _lambda_0fa5c6533db4df2229a12c4cd5d5dda3_::operator() @ 0x101F5511 (_lambda_0fa5c6533db4df2229a12c4cd5d5dda3_--operator().c)
 *     _lambda_2d4406fb6b065839b3af750f14e33e38_::operator() @ 0x101F570D (_lambda_2d4406fb6b065839b3af750f14e33e38_--operator().c)
 *     _lambda_2e45f9bb8f94159739e58b41d142eedb_::operator() @ 0x101F59D6 (_lambda_2e45f9bb8f94159739e58b41d142eedb_--operator().c)
 *     _lambda_53d79c9303a76f9993d986341dcbb65b_::operator() @ 0x101F6026 (_lambda_53d79c9303a76f9993d986341dcbb65b_--operator().c)
 *     _lambda_eaea6a3f83f27a4ae7fece5a94ce7dfe_::operator() @ 0x101F6A52 (_lambda_eaea6a3f83f27a4ae7fece5a94ce7dfe_--operator().c)
 *     _lambda_fe3bc93819beaee06460d10a2504a6db_::operator() @ 0x101F6DB2 (_lambda_fe3bc93819beaee06460d10a2504a6db_--operator().c)
 *     _lambda_08fad82e4b6bccc95efd20595c279311_::operator() @ 0x10200DC3 (_lambda_08fad82e4b6bccc95efd20595c279311_--operator().c)
 *     ?PerformDownload@CTemplateDownloadTask@@QAEJPAPAUIStream@@@Z @ 0x102055C1 (-PerformDownload@CTemplateDownloadTask@@QAEJPAPAUIStream@@@Z.c)
 *     ?_FlushAndUploadErrors@CUploadQueueManager@@AAEJXZ @ 0x1020FBC9 (-_FlushAndUploadErrors@CUploadQueueManager@@AAEJXZ.c)
 *     ?_FlushAndUploadUserEvents@CUploadQueueManager@@AAEJXZ @ 0x1020FE7D (-_FlushAndUploadUserEvents@CUploadQueueManager@@AAEJXZ.c)
 *     ?DeleteOnlineHistory@CSettingsManager@@QAEJXZ @ 0x102124C2 (-DeleteOnlineHistory@CSettingsManager@@QAEJXZ.c)
 *     ?DownloadSettingsStrings@CSettingsManager@@QAEJPBG0@Z @ 0x1021253B (-DownloadSettingsStrings@CSettingsManager@@QAEJPBG0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_IsEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ @ 0x100E3FF5 (-_IsEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ.c)
 *     _McTemplateU0q_EventWriteTransfer@12 @ 0x101A0D59 (_McTemplateU0q_EventWriteTransfer@12.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJPBG@Z @ 0x101A9F2B (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJPBG@Z.c)
 *     _McTemplateU0qzz_EventWriteTransfer@20 @ 0x101FF60F (_McTemplateU0qzz_EventWriteTransfer@20.c)
 *     ?GetConnectionDetails@CConnectedEndpoint@CConnectedSearchTransport@@QAEJPAPAXPAKPAPAG@Z @ 0x1020803D (-GetConnectionDetails@CConnectedEndpoint@CConnectedSearchTransport@@QAEJPAPAXPAKPAPAG@Z.c)
 *     ?GetUrl@CConnectedEndpoint@CConnectedSearchTransport@@QAEJPAPAG@Z @ 0x1020820B (-GetUrl@CConnectedEndpoint@CConnectedSearchTransport@@QAEJPAPAG@Z.c)
 *     ?ResetPreferDomain@CConnectedSearchTransport@@QAEXXZ @ 0x10208323 (-ResetPreferDomain@CConnectedSearchTransport@@QAEXXZ.c)
 *     ?SetPreferDomain@CConnectedSearchTransport@@QAEJPBG@Z @ 0x10208441 (-SetPreferDomain@CConnectedSearchTransport@@QAEJPBG@Z.c)
 *     ?_AddSQMIDHeader@CConnectedSearchTransport@@AAEJPAX@Z @ 0x102084DD (-_AddSQMIDHeader@CConnectedSearchTransport@@AAEJPAX@Z.c)
 *     ?_GetErrorLogger@CConnectedSearchTransport@@AAEJPAPAUIConnectedSearchLogger@@@Z @ 0x10208971 (-_GetErrorLogger@CConnectedSearchTransport@@AAEJPAPAUIConnectedSearchLogger@@@Z.c)
 *     ?_GetHeaderValue@CConnectedSearchTransport@@AAEJPAXPBGPAPAG@Z @ 0x102089C4 (-_GetHeaderValue@CConnectedSearchTransport@@AAEJPAXPBGPAPAG@Z.c)
 *     ?_LoadResponseIntoStream@CConnectedSearchTransport@@AAEJPAXPAPAUIStream@@@Z @ 0x102090AA (-_LoadResponseIntoStream@CConnectedSearchTransport@@AAEJPAXPAPAUIStream@@@Z.c)
 */

int __thiscall CConnectedSearchTransport::_HttpRequest(
        CConnectedSearchTransport *this,
        int a2,
        const WCHAR *lpszVerb,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5,
        char a6,
        int a7,
        struct IStream **a8)
{
  RTL_SRWLOCK *v8; // edi
  struct IStream *v9; // esi
  int ConnectionDetails; // ebx
  unsigned int v11; // edi
  void *v12; // eax
  signed int LastError; // eax
  bool v14; // sf
  wchar_t *v15; // ecx
  wchar_t *v16; // ebx
  __int16 v17; // ax
  void *v18; // edi
  signed int v19; // eax
  bool v20; // sf
  CConnectedSearchTransport *v21; // ecx
  unsigned __int16 v22; // ax
  CConnectedSearchTransport *v23; // ecx
  CConnectedSearchTransport *v24; // ecx
  int Url; // eax
  DWORD_PTR v27; // [esp-4h] [ebp-48h]
  DWORD v28; // [esp-4h] [ebp-48h]
  void *v29; // [esp-4h] [ebp-48h]
  LPCWSTR lpszObjectName; // [esp+Ch] [ebp-38h] BYREF
  int v31; // [esp+10h] [ebp-34h]
  int v32; // [esp+14h] [ebp-30h]
  unsigned __int16 *v33; // [esp+18h] [ebp-2Ch] BYREF
  int v34; // [esp+1Ch] [ebp-28h]
  int v35; // [esp+20h] [ebp-24h]
  CConnectedSearchTransport::CConnectedEndpoint *v36; // [esp+24h] [ebp-20h]
  DWORD dwBufferLength; // [esp+28h] [ebp-1Ch] BYREF
  HINTERNET hConnect; // [esp+2Ch] [ebp-18h] BYREF
  CConnectedSearchTransport *v39; // [esp+30h] [ebp-14h]
  unsigned int v40; // [esp+34h] [ebp-10h]
  struct IStream *v41; // [esp+38h] [ebp-Ch] BYREF
  DWORD dwFlags; // [esp+3Ch] [ebp-8h] BYREF
  LPVOID lpOptional; // [esp+40h] [ebp-4h] BYREF

  v8 = (RTL_SRWLOCK *)this;
  v39 = this;
  dwBufferLength = 0;
  if ( a8 )
    *a8 = 0;
  v9 = 0;
  lpszObjectName = 0;
  v31 = 0;
  v32 = 0;
  v41 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&lpszObjectName);
  v31 = -1;
  v32 = -1;
  v40 = 100 * a2;
  v36 = (CConnectedSearchTransport::CConnectedEndpoint *)((char *)&unk_104390BC + 100 * a2);
  ConnectionDetails = CConnectedSearchTransport::CConnectedEndpoint::GetConnectionDetails(
                        (RTL_SRWLOCK *)v36,
                        &hConnect,
                        &dwFlags,
                        (unsigned __int16 **)&lpszObjectName);
  if ( ConnectionDetails < 0 )
    goto LABEL_43;
  if ( a4 )
    ConnectionDetails = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                          &lpszObjectName,
                          a4);
  lpOptional = 0;
  v11 = 0;
  if ( ConnectionDetails >= 0 )
  {
    if ( !a5 )
      goto LABEL_10;
    ConnectionDetails = SHUnicodeToAnsiCPAlloc(65001, a5, &lpOptional);
    if ( ConnectionDetails >= 0 )
    {
      v11 = strlen((const char *)lpOptional);
LABEL_10:
      ConnectionDetails = 0;
      LODWORD(v27) = 0;
      v12 = HttpOpenRequestW(
              hConnect,
              lpszVerb,
              lpszObjectName,
              0,
              0,
              (LPCWSTR *)&(&off_104390B0)[v40 / 4],
              dwFlags,
              v27);
      dwFlags = (DWORD)v12;
      if ( !v12 )
      {
        LastError = GetLastError();
        ConnectionDetails = LastError;
        v14 = LastError < 0;
        if ( LastError > 0 )
        {
          ConnectionDetails = (unsigned __int16)LastError | 0x80070000;
          v14 = 1;
        }
        if ( !v14 )
        {
          ConnectionDetails = -2147467259;
          goto LABEL_41;
        }
        v12 = (void *)dwFlags;
      }
      if ( ConnectionDetails < 0 )
        goto LABEL_41;
      ConnectionDetails = CConnectedSearchTransport::_AddSQMIDHeader(v39, v12);
      if ( ConnectionDetails < 0 )
      {
        v18 = (void *)dwFlags;
        goto LABEL_40;
      }
      v15 = off_104390AC[v40 / 4];
      v16 = v15 + 1;
      do
        v17 = *v15++;
      while ( v17 != (_WORD)dwBufferLength );
      v28 = v11;
      v18 = (void *)dwFlags;
      if ( !HttpSendRequestW((HINTERNET)dwFlags, (LPCWSTR)off_104390AC[v40 / 4], v15 - v16, lpOptional, v28)
        || (ConnectionDetails = 0,
            dwFlags = 200,
            dwBufferLength = 4,
            !HttpQueryInfoW(v18, 0x20000013u, &dwFlags, &dwBufferLength, 0)) )
      {
        v19 = GetLastError();
        ConnectionDetails = v19;
        v20 = v19 < 0;
        if ( v19 > 0 )
        {
          ConnectionDetails = (unsigned __int16)v19 | 0x80070000;
          v20 = 1;
        }
        if ( !v20 )
          ConnectionDetails = -2147467259;
        goto LABEL_40;
      }
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        McTemplateU0qzz_EventWriteTransfer(
          (int)v21,
          (const EVENT_DESCRIPTOR *)&ConnectedSearch_SentUploadRequest,
          dwFlags,
          off_104390AC[v40 / 4],
          a5);
      v22 = dwFlags;
      if ( dwFlags == 200 )
      {
        if ( a8 )
        {
          ConnectionDetails = CConnectedSearchTransport::_LoadResponseIntoStream(v21, v18, a8);
          if ( ConnectionDetails >= 0 )
          {
            v33 = 0;
            v34 = 0;
            v35 = 0;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v33);
            v34 = -1;
            v35 = -1;
            if ( CConnectedSearchTransport::_GetHeaderValue(v23, v18, (const unsigned __int16 *)v23, &v33) >= 0
              && !Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty(&v33) )
            {
              CConnectedSearchTransport::SetPreferDomain(v39, v33);
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v33);
          }
        }
        goto LABEL_40;
      }
      if ( dwFlags == 204 )
      {
        if ( CompareStringOrdinal(L"POST", -1, lpszVerb, -1, 1) == 2 )
        {
LABEL_40:
          InternetCloseHandle(v18);
          goto LABEL_41;
        }
        v22 = dwFlags;
      }
      ConnectionDetails = v22 | 0x80190000;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v41);
      CConnectedSearchTransport::_LoadResponseIntoStream(v24, v18, &v41);
      v9 = v41;
      goto LABEL_40;
    }
  }
LABEL_41:
  v29 = lpOptional;
  lpOptional = 0;
  CoTaskMemFree(v29);
  if ( ConnectionDetails >= 0 )
    goto LABEL_55;
  v8 = (RTL_SRWLOCK *)v39;
LABEL_43:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&ConnectedSearch_HTTPRequestFailure,
      ConnectionDetails);
  CConnectedSearchTransport::ResetPreferDomain(v8);
  dwFlags = 0;
  if ( (a6 & 1) == 0 )
  {
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&dwFlags);
    if ( CConnectedSearchTransport::_GetErrorLogger(v8, (struct IConnectedSearchLogger **)&dwFlags) >= 0 )
    {
      if ( a7 )
      {
        v33 = 0;
        v34 = 0;
        v35 = 0;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v33);
        v34 = -1;
        v35 = -1;
        Url = CConnectedSearchTransport::CConnectedEndpoint::GetUrl((RTL_SRWLOCK *)v36, &v33);
        if ( Url >= 0 )
        {
          if ( a4 )
            Url = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(&v33, a4);
          if ( Url >= 0 )
            (*(void (__thiscall **)(_DWORD, DWORD, int, unsigned __int16 *, int, struct IStream *))(*(_DWORD *)dwFlags
                                                                                                  + 56))(
              *(_DWORD *)(*(_DWORD *)dwFlags + 56),
              dwFlags,
              a7,
              v33,
              ConnectionDetails,
              v9);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v33);
      }
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&dwFlags);
LABEL_55:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v41);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&lpszObjectName);
  return ConnectionDetails;
}
