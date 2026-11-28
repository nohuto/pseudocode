/*
 * XREFs of sub_1802DC6CC @ 0x1802DC6CC
 * Callers:
 *     sub_1802DC51C @ 0x1802DC51C (sub_1802DC51C.c)
 * Callees:
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802DCA6C @ 0x1802DCA6C (sub_1802DCA6C.c)
 */

__int64 __fastcall sub_1802DC6CC(__int64 a1, __int64 a2)
{
  int v3; // eax
  unsigned int v4; // esi
  LPCWSTR *v5; // rdi
  __int64 result; // rax
  HKEY hkey; // [rsp+30h] [rbp-D0h] BYREF
  DWORD pcbData; // [rsp+38h] [rbp-C8h] BYREF
  DWORD pvData; // [rsp+3Ch] [rbp-C4h] BYREF
  OLECHAR sz[40]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pwszKey[256]; // [rsp+90h] [rbp-70h] BYREF

  if ( (int)SHCORE_120(a2, L"ShellFolder", 0LL, 0LL, 1, &hkey) >= 0 )
  {
    pcbData = 4;
    if ( !SHQueryValueExW(hkey, L"Attributes", 0LL, 0LL, &pvData, &pcbData) && pcbData == 4 )
    {
      *(_DWORD *)(a2 + 20) = pvData;
      *(_DWORD *)(a2 + 16) = 1;
    }
    pcbData = 4;
    if ( !SHQueryValueExW(hkey, L"CallForAttributes", 0LL, 0LL, &pvData, &pcbData) )
    {
      v3 = *(_DWORD *)(a2 + 16) | 2;
      *(_DWORD *)(a2 + 16) = v3;
      if ( pcbData == 4 )
        *(_DWORD *)(a2 + 24) = pvData;
      else
        *(_DWORD *)(a2 + 16) = v3 | 4;
    }
    pcbData = 4;
    if ( !SHQueryValueExW(hkey, L"RestrictedAttributes", 0LL, 0LL, &pvData, &pcbData) && pcbData == 4 )
      *(_DWORD *)(a2 + 28) = pvData;
    pcbData = 4;
    if ( SHQueryValueExW(hkey, L"FolderValueFlags", 0LL, 0LL, &pvData, &pcbData) )
    {
      v4 = 0;
      v5 = (LPCWSTR *)&unk_1805F8590;
      do
      {
        if ( !SHQueryValueExW(hkey, v5[1], 0LL, 0LL, 0LL, 0LL) )
          *(_DWORD *)(a2 + 36) |= *(_DWORD *)v5;
        ++v4;
        v5 += 2;
      }
      while ( v4 < 0x16 );
    }
    else
    {
      *(_DWORD *)(a2 + 36) = pvData;
    }
    RegCloseKey(hkey);
  }
  if ( StringFromGUID2((const GUID *const)a2, sz, 39)
    && (int)sub_180093F10(
              (char *)pwszKey,
              256LL,
              (const char *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CLSID\\%s\\ShellFolder",
              sz) >= 0 )
  {
    pvData = 4;
    SHRegGetValueFromHKCUHKLM(pwszKey, L"Attributes", 24, 0LL, (void *)(a2 + 32), &pvData);
  }
  result = sub_1802DCA6C(a2);
  if ( (_DWORD)result )
    *(_DWORD *)(a2 + 16) |= 8u;
  return result;
}
