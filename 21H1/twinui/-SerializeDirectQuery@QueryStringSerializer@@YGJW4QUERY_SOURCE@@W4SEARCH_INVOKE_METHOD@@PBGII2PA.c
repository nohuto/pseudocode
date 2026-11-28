/*
 * XREFs of ?SerializeDirectQuery@QueryStringSerializer@@YGJW4QUERY_SOURCE@@W4SEARCH_INVOKE_METHOD@@PBGII2PAPAG@Z @ 0x1020D5EA
 * Callers:
 *     ?GetInstrumentationForDirectQuery@CConnectedSearchShellService@@UAGJW4QUERY_SOURCE@@W4SEARCH_INVOKE_METHOD@@PBGII2PAPAG@Z @ 0x101F8440 (-GetInstrumentationForDirectQuery@CConnectedSearchShellService@@UAGJW4QUERY_SOURCE@@W4SEARCH_INV.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x100B6C30 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJP.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x100DC204 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ.c)
 *     _UrlEncode@8 @ 0x103CE69D (_UrlEncode@8.c)
 */

size_t *__fastcall QueryStringSerializer::SerializeDirectQuery(
        int a1,
        const wchar_t *a2,
        int a3,
        int a4,
        int a5,
        int a6,
        _DWORD *a7)
{
  size_t *v8; // esi
  int v9; // eax
  LPWSTR ppwsz; // [esp+Ch] [ebp-1Ch] BYREF
  int v12; // [esp+10h] [ebp-18h]
  int v13; // [esp+14h] [ebp-14h]
  int v14; // [esp+18h] [ebp-10h] BYREF
  int v15; // [esp+1Ch] [ebp-Ch]
  int v16; // [esp+20h] [ebp-8h]
  int v17; // [esp+24h] [ebp-4h]

  v17 = a1;
  ppwsz = 0;
  v12 = 0;
  *a7 = 0;
  v13 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&ppwsz);
  v12 = -1;
  v13 = -1;
  v8 = (size_t *)UrlEncode(a3, &ppwsz);
  if ( (int)v8 >= 0 )
  {
    v14 = 0;
    v15 = 0;
    v16 = 0;
    v8 = (size_t *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                     (int)&v14,
                     (int)L"QS=%s&PQ=%s&SC=%d-%d&SP=%d&SK=%s&CVID=%s",
                     L"n",
                     ppwsz,
                     a4,
                     a5,
                     -1,
                     &pszDefault,
                     a6);
    if ( (int)v8 >= 0 )
    {
      v8 = (size_t *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
                       a2,
                       v8,
                       &v14,
                       (unsigned int)L"&form=WB%s%s",
                       off_10024B80[v17],
                       off_10024B94[(_DWORD)a2]);
      if ( (int)v8 >= 0 )
      {
        v9 = v14;
        v14 = 0;
        v16 = 0;
        v15 = 0;
        *a7 = v9;
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v14);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&ppwsz);
  return v8;
}
