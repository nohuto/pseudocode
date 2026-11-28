/*
 * XREFs of ?_AddSQMIDHeader@CConnectedSearchTransport@@AAEJPAX@Z @ 0x102084DD
 * Callers:
 *     ?_HttpRequest@CConnectedSearchTransport@@AAEJW4HttpEndpoint@1@PBG11W4HttpRequestFlags@@1PAPAUIStream@@@Z @ 0x10208D40 (-_HttpRequest@CConnectedSearchTransport@@AAEJW4HttpEndpoint@1@PBG11W4HttpRequestFlags@@1PAPAUISt.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x100B6C30 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJP.c)
 */

int __thiscall CConnectedSearchTransport::_AddSQMIDHeader(CConnectedSearchTransport *this, void *hRequest)
{
  int v2; // esi
  signed int LastError; // eax
  bool v4; // sf
  _DWORD v6[3]; // [esp+8h] [ebp-18h] BYREF
  LPCWSTR lpszHeaders[3]; // [esp+14h] [ebp-Ch] BYREF

  v2 = 0;
  memset(v6, 0, sizeof(v6));
  if ( *((_DWORD *)this + 12) )
  {
    if ( *((_DWORD *)this + 9) )
    {
      v2 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
             (int)v6,
             (int)L"M=%s;U=%s",
             *((_DWORD *)this + 12),
             *((_DWORD *)this + 9));
      if ( v2 >= 0 )
      {
        memset(lpszHeaders, 0, sizeof(lpszHeaders));
        v2 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
               (int)lpszHeaders,
               (int)L"%s: %s",
               L"X-SQM",
               v6[0]);
        if ( v2 >= 0 )
        {
          if ( HttpAddRequestHeadersW(hRequest, lpszHeaders[0], 0xFFFFFFFF, 0x20000000u) )
          {
            v2 = 0;
          }
          else
          {
            LastError = GetLastError();
            v2 = LastError;
            v4 = LastError < 0;
            if ( LastError > 0 )
            {
              v2 = (unsigned __int16)LastError | 0x80070000;
              v4 = 1;
            }
            if ( !v4 )
              v2 = -2147467259;
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)lpszHeaders);
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v6);
  return v2;
}
