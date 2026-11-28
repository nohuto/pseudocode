/*
 * XREFs of ?GetAcceptLanguage@CConnectedSearchShellService@@UAGJPAPAG@Z @ 0x101F7D30
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YGJPAXKIPAPAG@Z @ 0x100B4D41 (--$_AllocArray@GVCTCoAllocPolicy@@@@YGJPAXKIPAPAG@Z.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x100DC204 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 */

int __stdcall CConnectedSearchShellService::GetAcceptLanguage(
        CConnectedSearchShellService *this,
        unsigned __int16 **a2)
{
  signed int v2; // eax
  int v3; // edi
  bool v4; // sf
  PZZWSTR v5; // esi
  int v6; // eax
  PCWSTR StringRawBuffer; // eax
  const WCHAR *v8; // esi
  HSTRING v9; // eax
  const WCHAR *v10; // ebx
  wchar_t *v11; // esi
  HSTRING v12; // eax
  signed int LastError; // eax
  bool v14; // sf
  const unsigned __int16 *v16; // [esp+0h] [ebp-5Ch]
  unsigned __int16 **v17; // [esp+4h] [ebp-58h]
  ULONG pulNumLanguages; // [esp+10h] [ebp-4Ch] BYREF
  unsigned __int16 *v19; // [esp+14h] [ebp-48h]
  unsigned __int16 *v20; // [esp+18h] [ebp-44h] BYREF
  const WCHAR *v21; // [esp+1Ch] [ebp-40h]
  int v22; // [esp+20h] [ebp-3Ch]
  ULONG pcchLanguagesBuffer; // [esp+24h] [ebp-38h] BYREF
  PZZWSTR pwszLanguagesBuffer; // [esp+28h] [ebp-34h] BYREF
  PCWSTR v25; // [esp+2Ch] [ebp-30h] BYREF
  HSTRING string; // [esp+30h] [ebp-2Ch] BYREF
  HSTRING_HEADER v27; // [esp+34h] [ebp-28h] BYREF
  int v28; // [esp+58h] [ebp-4h]

  v19 = (unsigned __int16 *)a2;
  pcchLanguagesBuffer = 0;
  *a2 = 0;
  if ( GetThreadPreferredUILanguages(0x38u, &pulNumLanguages, 0, &pcchLanguagesBuffer) )
  {
    pwszLanguagesBuffer = 0;
    v3 = _AllocArray<unsigned short,CTCoAllocPolicy>(pcchLanguagesBuffer, &pwszLanguagesBuffer);
    if ( v3 >= 0 )
    {
      if ( GetThreadPreferredUILanguages(0x38u, &pulNumLanguages, pwszLanguagesBuffer, &pcchLanguagesBuffer) )
      {
        v5 = pwszLanguagesBuffer;
        v3 = 0;
        v20 = 0;
        v21 = 0;
        v22 = 0;
        do
        {
          if ( !*v5 )
            break;
          v25 = v5;
          WindowsDeleteString(0);
          string = 0;
          v6 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v27, &v25, v19, v16, v17);
          v3 = Bcp47Normalize(*(_DWORD *)(v6 + 20), &string);
          if ( v3 >= 0 )
          {
            StringRawBuffer = WindowsGetStringRawBuffer(string, 0);
            v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
                   0,
                   (size_t *)v5,
                   &v20,
                   (unsigned int)L"%s, ",
                   StringRawBuffer);
          }
          WindowsDeleteString(string);
          v5 += wcslen((const unsigned __int16 *)v5) + 1;
        }
        while ( v3 >= 0 );
        v8 = v21;
        v9 = (HSTRING)v20;
        v25 = v21;
        string = (HSTRING)v20;
        if ( v21 == (const WCHAR *)-1 )
        {
          if ( v20 )
          {
            v8 = (const WCHAR *)wcslen(v20);
            v9 = string;
          }
          else
          {
            v8 = 0;
          }
          v25 = v8;
        }
        v10 = v8;
        if ( v8 )
        {
          v11 = (wchar_t *)v9 + (_DWORD)v8 - 1;
          do
          {
            if ( !_wcschr(L", ", *v11) )
              break;
            --v11;
            v10 = (const WCHAR *)((char *)v10 - 1);
          }
          while ( v10 );
          v12 = string;
          if ( v10 != v25 )
            *((_WORD *)string + (_DWORD)v10) = 0;
        }
        else
        {
          v12 = string;
        }
        v20 = 0;
        v22 = 0;
        v21 = 0;
        *(_DWORD *)v19 = v12;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v20);
      }
      else
      {
        LastError = GetLastError();
        v3 = LastError;
        v14 = LastError < 0;
        if ( LastError > 0 )
        {
          v3 = (unsigned __int16)LastError | 0x80070000;
          v14 = 1;
        }
        if ( !v14 )
          v3 = -2147467259;
      }
    }
    v28 = 1;
    CoTaskMemFree(pwszLanguagesBuffer);
    v28 = -1;
  }
  else
  {
    v2 = GetLastError();
    v3 = v2;
    v4 = v2 < 0;
    if ( v2 > 0 )
    {
      v3 = (unsigned __int16)v2 | 0x80070000;
      v4 = 1;
    }
    if ( !v4 )
      return -2147467259;
  }
  return v3;
}
