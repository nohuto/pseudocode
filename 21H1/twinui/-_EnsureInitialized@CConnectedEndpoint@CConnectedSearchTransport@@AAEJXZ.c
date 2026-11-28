/*
 * XREFs of ?_EnsureInitialized@CConnectedEndpoint@CConnectedSearchTransport@@AAEJXZ @ 0x10208629
 * Callers:
 *     ?GetConnectionDetails@CConnectedEndpoint@CConnectedSearchTransport@@QAEJPAPAXPAKPAPAG@Z @ 0x1020803D (-GetConnectionDetails@CConnectedEndpoint@CConnectedSearchTransport@@QAEJPAPAXPAKPAPAG@Z.c)
 *     ?GetUrl@CConnectedEndpoint@CConnectedSearchTransport@@QAEJPAPAG@Z @ 0x1020820B (-GetUrl@CConnectedEndpoint@CConnectedSearchTransport@@QAEJPAPAG@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJPAUHKEY__@@PBG1@Z @ 0x1010B643 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJPAUHKEY.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEJPAPAG@Z @ 0x101A2D17 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEJPAPAG@Z.c)
 *     _McTemplateU0qzzz_EventWriteTransfer@24 @ 0x101FF9D9 (_McTemplateU0qzzz_EventWriteTransfer@24.c)
 *     ?_UpdateDomain@CConnectedEndpoint@CConnectedSearchTransport@@AAEJPBGPAPAG@Z @ 0x10209185 (-_UpdateDomain@CConnectedEndpoint@CConnectedSearchTransport@@AAEJPBGPAPAG@Z.c)
 *     ?s_GetUrlParts@CConnectedEndpoint@CConnectedSearchTransport@@CGJPBGPAKPAPAG2@Z @ 0x1020936A (-s_GetUrlParts@CConnectedEndpoint@CConnectedSearchTransport@@CGJPBGPAKPAPAG2@Z.c)
 *     ?s_GetUserAgentString@CConnectedSearchTransport@@SGJPAPAG@Z @ 0x1020949D (-s_GetUserAgentString@CConnectedSearchTransport@@SGJPAPAG@Z.c)
 */

int __thiscall CConnectedSearchTransport::CConnectedEndpoint::_EnsureInitialized(RTL_SRWLOCK *this)
{
  int UrlParts; // esi
  RTL_SRWLOCK *v3; // ebx
  unsigned __int16 *v4; // eax
  __int16 v5; // bx
  void *v6; // eax
  signed int LastError; // eax
  bool v8; // sf
  signed int v9; // eax
  bool v10; // sf
  void *v11; // ebx
  signed int v13; // eax
  bool v14; // sf
  HINTERNET v15; // eax
  unsigned __int16 *v16; // eax
  unsigned int v17; // ebx
  bool v18; // zf
  WCHAR *v19; // eax
  void *v20; // eax
  INTERNET_PORT v21; // [esp-18h] [ebp-74h]
  DWORD_PTR v22; // [esp-4h] [ebp-60h]
  unsigned __int16 **v23; // [esp+0h] [ebp-5Ch]
  unsigned __int16 **v24; // [esp+4h] [ebp-58h]
  _DWORD v25[3]; // [esp+Ch] [ebp-50h] BYREF
  LPCWSTR lpszAgent; // [esp+18h] [ebp-44h] BYREF
  int v27; // [esp+1Ch] [ebp-40h]
  int v28; // [esp+20h] [ebp-3Ch]
  LPCWSTR lpszServerName; // [esp+24h] [ebp-38h] BYREF
  int v30; // [esp+28h] [ebp-34h]
  int v31; // [esp+2Ch] [ebp-30h]
  unsigned int v32; // [esp+30h] [ebp-2Ch] BYREF
  int v33; // [esp+34h] [ebp-28h]
  int v34; // [esp+38h] [ebp-24h]
  unsigned __int16 *v35; // [esp+3Ch] [ebp-20h] BYREF
  int v36; // [esp+40h] [ebp-1Ch]
  int v37; // [esp+44h] [ebp-18h]
  LPCWSTR v38; // [esp+48h] [ebp-14h]
  int Buffer; // [esp+4Ch] [ebp-10h] BYREF
  void *v40; // [esp+50h] [ebp-Ch]
  unsigned __int16 *v41; // [esp+54h] [ebp-8h]
  HINTERNET hInternet; // [esp+58h] [ebp-4h]

  UrlParts = 0;
  v3 = this + 2;
  AcquireSRWLockExclusive(this + 2);
  if ( !LOBYTE(this[3].Ptr) )
  {
    memset(v25, 0, sizeof(v25));
    v35 = 0;
    v36 = 0;
    v37 = 0;
    if ( (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
            (LPCWSTR)(&off_104390B8)[25 * (int)this->Ptr]) & 0x80000000) != 0 )
      v4 = (unsigned __int16 *)*(&CConnectedSearchTransport::s_rgEndpointRegMap + 25 * (int)this->Ptr);
    else
      v4 = (unsigned __int16 *)v25[0];
    UrlParts = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 &v35,
                 v4,
                 0xFFFFFFFF);
    if ( UrlParts < 0 )
      goto LABEL_27;
    lpszAgent = 0;
    v27 = 0;
    v28 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&lpszAgent);
    v27 = -1;
    v28 = -1;
    v41 = v35;
    if ( CConnectedSearchTransport::CConnectedEndpoint::_UpdateDomain(
           (CConnectedSearchTransport::CConnectedEndpoint *)this,
           v35,
           (unsigned __int16 **)&lpszAgent) >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v35);
      v36 = -1;
      v37 = -1;
      UrlParts = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
                   &lpszAgent,
                   &v35);
      v41 = v35;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&lpszAgent);
    if ( UrlParts < 0 )
    {
LABEL_26:
      v3 = this + 2;
LABEL_27:
      LOBYTE(this[3].Ptr) = UrlParts >= 0;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v35);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v25);
      goto LABEL_28;
    }
    lpszServerName = 0;
    v30 = 0;
    v31 = 0;
    v32 = 0;
    v33 = 0;
    v34 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v32);
    v33 = -1;
    v34 = -1;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&lpszServerName);
    v30 = -1;
    v31 = -1;
    UrlParts = CConnectedSearchTransport::CConnectedEndpoint::s_GetUrlParts(
                 (const unsigned __int16 *)&lpszServerName,
                 &v32,
                 v23,
                 v24);
    if ( UrlParts < 0 )
    {
LABEL_25:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v32);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&lpszServerName);
      goto LABEL_26;
    }
    lpszAgent = 0;
    v27 = 0;
    v28 = 0;
    v5 = v40 != (void *)11 ? 80 : 443;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&lpszAgent);
    v27 = -1;
    v28 = -1;
    UrlParts = CConnectedSearchTransport::s_GetUserAgentString((unsigned __int16 **)HIDWORD(v22));
    if ( UrlParts < 0 )
    {
LABEL_24:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&lpszAgent);
      goto LABEL_25;
    }
    UrlParts = 0;
    v6 = InternetOpenW(lpszAgent, 0, 0, 0, 0);
    hInternet = v6;
    if ( !v6 )
    {
      LastError = GetLastError();
      UrlParts = LastError;
      v8 = LastError < 0;
      if ( LastError > 0 )
      {
        UrlParts = (unsigned __int16)LastError | 0x80070000;
        v8 = 1;
      }
      if ( !v8 )
      {
        UrlParts = -2147467259;
        goto LABEL_24;
      }
      v6 = hInternet;
    }
    if ( UrlParts < 0 )
      goto LABEL_24;
    Buffer = 1;
    if ( InternetSetOptionW(v6, 0x41u, &Buffer, 4u) )
    {
      UrlParts = 0;
      LODWORD(v22) = 0;
      v21 = v5;
      v11 = hInternet;
      v38 = lpszServerName;
      hInternet = InternetConnectW(hInternet, lpszServerName, v21, 0, 0, 3u, 0, v22);
      if ( hInternet )
        goto LABEL_35;
      v13 = GetLastError();
      UrlParts = v13;
      v14 = v13 < 0;
      if ( v13 > 0 )
      {
        UrlParts = (unsigned __int16)v13 | 0x80070000;
        v14 = 1;
      }
      if ( v14 )
      {
LABEL_35:
        if ( UrlParts >= 0 )
        {
          AcquireSRWLockExclusive(this + 4);
          v15 = hInternet;
          this[1].Ptr = v11;
          this[5].Ptr = v15;
          v35 = 0;
          v37 = 0;
          v36 = 0;
          if ( this[7].Ptr )
            CoTaskMemFree(this[7].Ptr);
          v16 = v41;
          this[9].Ptr = (PVOID)-1;
          this[8].Ptr = (PVOID)-1;
          v17 = v32;
          this[7].Ptr = v16;
          v18 = this[10].Ptr == 0;
          v32 = 0;
          v34 = 0;
          v33 = 0;
          if ( !v18 )
            CoTaskMemFree(this[10].Ptr);
          this[12].Ptr = (PVOID)-1;
          this[11].Ptr = (PVOID)-1;
          this[10].Ptr = (PVOID)v17;
          v18 = this[13].Ptr == 0;
          lpszServerName = 0;
          v31 = 0;
          v30 = 0;
          if ( !v18 )
            CoTaskMemFree(this[13].Ptr);
          v19 = (WCHAR *)v38;
          this[15].Ptr = (PVOID)-1;
          this[14].Ptr = (PVOID)-1;
          this[13].Ptr = v19;
          v20 = v40;
          this[16].Ptr = v40;
          if ( v20 == (void *)11 )
            this[6].Ptr = (PVOID)((int)this[6].Ptr | 0x800000);
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
            McTemplateU0qzzz_EventWriteTransfer(
              0,
              (const EVENT_DESCRIPTOR *)&ConnectedSearch_ConnectionEstablished,
              (char)this->Ptr,
              0,
              (const wchar_t *)this[10].Ptr,
              (const unsigned __int16 *)lpszAgent);
          if ( this != (RTL_SRWLOCK *)-16 )
            ReleaseSRWLockExclusive(this + 4);
          goto LABEL_24;
        }
        goto LABEL_23;
      }
    }
    else
    {
      v9 = GetLastError();
      UrlParts = v9;
      v10 = v9 < 0;
      if ( v9 > 0 )
      {
        UrlParts = (unsigned __int16)v9 | 0x80070000;
        v10 = 1;
      }
      v11 = hInternet;
      if ( v10 )
        goto LABEL_23;
    }
    UrlParts = -2147467259;
LABEL_23:
    InternetCloseHandle(v11);
    goto LABEL_24;
  }
LABEL_28:
  if ( v3 )
    ReleaseSRWLockExclusive(v3);
  return UrlParts;
}
