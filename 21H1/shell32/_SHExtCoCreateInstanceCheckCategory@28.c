/*
 * XREFs of _SHExtCoCreateInstanceCheckCategory@28 @ 0x69ABF2E0
 * Callers:
 *     <none>
 * Callees:
 *     _SHRegOpenKeyMergeWow64@16 @ 0x698FE607 (_SHRegOpenKeyMergeWow64@16.c)
 *     ?_SHCoCreateInstance@@YGJABU_GUID@@PAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PAPAX@Z @ 0x6991D262 (-_SHCoCreateInstance@@YGJABU_GUID@@PAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PAPAX@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __stdcall SHExtCoCreateInstanceCheckCategory(
        GUID *rguid,
        GUID *a2,
        IUnknown *a3,
        DWORD a4,
        int a5,
        IID *a6,
        LPVOID *a7)
{
  int v7; // ecx
  HKEY hKey; // [esp+14h] [ebp-194h] BYREF
  WCHAR SubKey[118]; // [esp+18h] [ebp-190h] BYREF
  OLECHAR sz[40]; // [esp+104h] [ebp-A4h] BYREF
  OLECHAR v12[40]; // [esp+154h] [ebp-54h] BYREF

  *a7 = 0;
  StringFromGUID2(rguid, sz, 39);
  StringFromGUID2(a2, v12, 39);
  StringCchPrintfW((va_list)rguid, SubKey, 117, L"CLSID\\%s\\Implemented Categories\\%s", sz, v12);
  if ( (SHRegOpenKeyMergeWow64(HKEY_CLASSES_ROOT, SubKey, v7, &hKey) & 0x80000000) != 0 )
    return -2147221231;
  RegCloseKey(hKey);
  return _SHCoCreateInstance(rguid, a3, a4, 1, a5 | 2, a6, a7);
}
