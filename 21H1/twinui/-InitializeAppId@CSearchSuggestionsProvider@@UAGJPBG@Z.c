/*
 * XREFs of ?InitializeAppId@CSearchSuggestionsProvider@@UAGJPBG@Z @ 0x103592B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?SetClientState@CSearchSuggestionsProvider@@UAGJW4SEARCH_TYPEAHEAD_FLAGS@@PBUTYPEAHEAD_LOCAL_SETTINGS@@PBG@Z @ 0x103594F0 (-SetClientState@CSearchSuggestionsProvider@@UAGJW4SEARCH_TYPEAHEAD_FLAGS@@PBUTYPEAHEAD_LOCAL_SET.c)
 *     ?s_GetPackageFamilyNameFromAppId@CSearchSuggestionsProvider@@CGJPBGPAPAG@Z @ 0x10359916 (-s_GetPackageFamilyNameFromAppId@CSearchSuggestionsProvider@@CGJPBGPAPAG@Z.c)
 */

int __stdcall CSearchSuggestionsProvider::InitializeAppId(CSearchSuggestionsProvider *this, unsigned __int16 *a2)
{
  int PackageFamilyNameFromAppId; // esi
  LPVOID *v3; // esi
  void *v4; // edi
  LPVOID *v5; // esi
  void *v6; // edi
  const unsigned __int16 *v8; // [esp+0h] [ebp-38h]
  unsigned __int16 **v9; // [esp+4h] [ebp-34h]
  _DWORD v10[5]; // [esp+Ch] [ebp-2Ch] BYREF
  void *v11; // [esp+20h] [ebp-18h] BYREF
  int v12; // [esp+24h] [ebp-14h]
  int v13; // [esp+28h] [ebp-10h]
  void *v14; // [esp+2Ch] [ebp-Ch] BYREF
  int v15; // [esp+30h] [ebp-8h]
  int v16; // [esp+34h] [ebp-4h]

  if ( *((_DWORD *)this + 16) )
    return -2147467259;
  v11 = 0;
  v12 = 0;
  v13 = 0;
  PackageFamilyNameFromAppId = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                 &v11,
                                 a2,
                                 0xFFFFFFFF);
  if ( PackageFamilyNameFromAppId >= 0 )
  {
    v14 = 0;
    v15 = 0;
    v16 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v14);
    v15 = -1;
    v16 = -1;
    PackageFamilyNameFromAppId = CSearchSuggestionsProvider::s_GetPackageFamilyNameFromAppId(v8, v9);
    if ( PackageFamilyNameFromAppId >= 0 )
    {
      v3 = (LPVOID *)((char *)this + 36);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)this + 36);
      v4 = v11;
      v11 = 0;
      v13 = 0;
      v12 = 0;
      if ( *((_DWORD *)this + 9) )
        CoTaskMemFree(*v3);
      *((_DWORD *)this + 11) = -1;
      *((_DWORD *)this + 10) = -1;
      *v3 = v4;
      v5 = (LPVOID *)((char *)this + 48);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)this + 48);
      v6 = v14;
      v14 = 0;
      v16 = 0;
      v15 = 0;
      if ( *((_DWORD *)this + 12) )
        CoTaskMemFree(*v5);
      *v5 = v6;
      *((_DWORD *)this + 14) = -1;
      v10[0] = 0;
      *((_DWORD *)this + 13) = -1;
      memset(&v10[1], 0, 16);
      PackageFamilyNameFromAppId = CSearchSuggestionsProvider::SetClientState((char *)this - 4, 0, v10, 0);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v14);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v11);
  return PackageFamilyNameFromAppId;
}
