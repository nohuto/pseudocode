/*
 * XREFs of sub_1800CD8C0 @ 0x1800CD8C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18003242C @ 0x18003242C (sub_18003242C.c)
 *     sub_18007AB34 @ 0x18007AB34 (sub_18007AB34.c)
 *     SHGetSetSettings @ 0x1800CBC80 (SHGetSetSettings.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800CD8C0(__int64 a1)
{
  int v2; // ecx
  unsigned int v3; // eax
  bool v4; // zf
  unsigned int v5; // eax
  int v7; // eax
  unsigned int v8; // ebx
  int v9; // [rsp+30h] [rbp-48h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-40h] BYREF
  struct $D321FDA48A4D82B6F6ABB6499405B63E v11; // [rsp+40h] [rbp-38h] BYREF
  void *retaddr; // [rsp+78h] [rbp+0h]

  if ( IUnknown_QueryService(*(IUnknown **)(a1 - 64), &CLSID_IBrowserSettings, &stru_180621AA0, &ppvOut) >= 0 )
  {
    (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 32LL))(ppvOut, a1 + 760);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  SHGetSetSettings(&v11, 0x1000008u, 0);
  if ( (*((_BYTE *)&v11 + 28) & 0x10) == 0 || (*(_BYTE *)(a1 + 760) & 2) != 0 )
    v2 = 0;
  else
    v2 = 8;
  v3 = v2 | *(_DWORD *)(a1 + 816) & 0xFFFFFFF7;
  v4 = (*(_BYTE *)(a1 + 960) & 0x20) == 0;
  *(_DWORD *)(a1 + 816) = v3;
  if ( v4 )
  {
    v9 = 0;
    sub_18003242C(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
      L"ShowEncryptCompressedColor",
      0,
      &v9);
    v5 = *(_DWORD *)(a1 + 816) ^ (*(_DWORD *)(a1 + 816) ^ (4 * v9)) & 4;
  }
  else
  {
    v5 = v3 & 0xFFFFFFFB;
  }
  *(_DWORD *)(a1 + 816) = v5;
  if ( !*(_QWORD *)(a1 + 880) )
    return 0LL;
  v7 = sub_18007AB34(a1 - 72, (v5 & 8) != 0);
  v8 = v7;
  if ( v7 >= 0 )
    return 0LL;
  sub_1800D1940(retaddr, 4780LL, "shell\\shell32\\listviewhost.cpp", (unsigned int)v7);
  return v8;
}
