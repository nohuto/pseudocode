/*
 * XREFs of ?_HistoryItemExists@@YGJPBGPA_N@Z @ 0x103E0BAD
 * Callers:
 *     ?StoreItemInHistory@@YGJPAUIShellItem@@@Z @ 0x103DFF28 (-StoreItemInHistory@@YGJPAUIShellItem@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?_GetFilePath@@YGJPBGPAPAG@Z @ 0x103E0236 (-_GetFilePath@@YGJPBGPAPAG@Z.c)
 */

HRESULT __fastcall _HistoryItemExists(const WCHAR *a1, _BYTE *a2)
{
  HRESULT FilePath; // esi
  LPCWSTR pszPath; // [esp+8h] [ebp-Ch] BYREF
  int v7; // [esp+Ch] [ebp-8h]
  int v8; // [esp+10h] [ebp-4h]

  pszPath = 0;
  v7 = 0;
  v8 = 0;
  *a2 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&pszPath);
  v7 = -1;
  v8 = -1;
  FilePath = _GetFilePath(a1, (unsigned __int16 **)&pszPath);
  if ( FilePath >= 0 )
    *a2 = PathFileExistsW(pszPath);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&pszPath);
  return FilePath;
}
