/*
 * XREFs of DeletePackageFullName @ 0x1800856C4
 * Callers:
 *     RemoveExtensionProgIds @ 0x1800851D0 (RemoveExtensionProgIds.c)
 * Callees:
 *     RegQueryInfoKeyW @ 0x1800299A0 (RegQueryInfoKeyW.c)
 *     RegCloseKey @ 0x18002C7B0 (RegCloseKey.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003B374 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     RegDeleteValueW @ 0x180066940 (RegDeleteValueW.c)
 *     ?OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z @ 0x180076D94 (-OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z.c)
 */

__int64 __fastcall DeletePackageFullName(HKEY *a1, const unsigned __int16 *a2, const WCHAR *a3, bool *a4)
{
  LSTATUS v6; // eax
  unsigned int v7; // ebx
  HKEY v8; // rcx
  LSTATUS v9; // eax
  __int64 v11; // rdx
  unsigned __int64 v12; // r9
  DWORD cSubKeys; // [rsp+60h] [rbp-18h] BYREF
  DWORD cValues; // [rsp+64h] [rbp-14h] BYREF
  HKEY hKey; // [rsp+68h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  hKey = 0LL;
  v6 = Common::RegistryKey::OpenSubKey(a1, a2, 0x2011Fu, &hKey);
  v7 = v6;
  if ( v6 < 0 )
  {
    v11 = 54LL;
LABEL_15:
    v12 = (unsigned int)v6;
    goto LABEL_16;
  }
  v8 = hKey;
  *a4 = 0;
  v9 = RegDeleteValueW(v8, a3);
  v7 = v9;
  if ( v9 > 0 )
    v7 = (unsigned __int16)v9 | 0x80070000;
  if ( v7 + 2147024894 <= 1 )
    v7 = 0;
  if ( (v7 & 0x80000000) == 0 )
  {
    cSubKeys = 0;
    cValues = 0;
    v6 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, &cSubKeys, 0LL, 0LL, &cValues, 0LL, 0LL, 0LL, 0LL);
    v7 = v6;
    if ( v6 >= 0 )
    {
      v7 = 0;
      *a4 = cValues + cSubKeys == 0;
      goto LABEL_9;
    }
    v11 = 66LL;
    goto LABEL_15;
  }
  v12 = v7;
  v11 = 62LL;
LABEL_16:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
    (const char *)v12);
LABEL_9:
  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey);
  return v7;
}
