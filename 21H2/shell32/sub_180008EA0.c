/*
 * XREFs of sub_180008EA0 @ 0x180008EA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180008EA0(__int64 a1, IUnknown *a2)
{
  HRESULT v3; // ebx
  LSTATUS v4; // eax
  bool v5; // sf
  __int64 v6; // rax
  bool v7; // zf
  IID *v8; // rax
  DWORD cSubKeys; // [rsp+60h] [rbp-38h] BYREF
  HKEY hKey; // [rsp+68h] [rbp-30h] BYREF
  IID rclsid; // [rsp+70h] [rbp-28h] BYREF

  v3 = -2147023649;
  if ( !*(_BYTE *)(a1 + 32) )
  {
    v3 = SHGetIDListFromObject(a2, (LPITEMIDLIST *)(a1 + 24));
    if ( v3 >= 0 )
    {
      cSubKeys = 0;
      v4 = RegOpenKeyExW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\OSSyncStatusProviders",
             0,
             9u,
             &hKey);
      v5 = v4 < 0;
      if ( v4 > 0 )
        v5 = 1;
      if ( !v5 )
      {
        RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, &cSubKeys, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
        RegCloseKey(hKey);
      }
      if ( cSubKeys )
      {
        v6 = xmmword_1807025F0;
        if ( !(_QWORD)xmmword_1807025F0 )
          v6 = *((_QWORD *)&xmmword_1807025F0 + 1);
        v7 = v6 == 0;
        v8 = (IID *)&xmmword_1807025F0;
        if ( v7 )
          v8 = (IID *)&unk_180617E48;
        rclsid = *v8;
        sub_18001757C(a1 + 16);
        v3 = CoCreateInstance(&rclsid, 0LL, 4u, &stru_180617E38, (LPVOID *)(a1 + 16));
      }
    }
    *(_BYTE *)(a1 + 32) = 1;
  }
  return (unsigned int)v3;
}
