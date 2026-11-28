/*
 * XREFs of sub_180278B74 @ 0x180278B74
 * Callers:
 *     DllInstall @ 0x18027B8C0 (DllInstall.c)
 *     sub_180315FC0 @ 0x180315FC0 (sub_180315FC0.c)
 * Callees:
 *     sub_18008AEDC @ 0x18008AEDC (sub_18008AEDC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18023EA2C @ 0x18023EA2C (sub_18023EA2C.c)
 *     sub_180278E40 @ 0x180278E40 (sub_180278E40.c)
 *     sub_18027A07C @ 0x18027A07C (sub_18027A07C.c)
 *     sub_18027A590 @ 0x18027A590 (sub_18027A590.c)
 */

__int64 __fastcall sub_180278B74(__int64 a1, __int64 a2)
{
  int v2; // edi
  const KNOWNFOLDERID **v3; // rbx
  __int64 v4; // rcx
  int v5; // edx
  int v6; // ecx
  int v7; // r8d
  int v8; // r9d
  __int64 v10; // [rsp+30h] [rbp-D0h] BYREF
  LPITEMIDLIST v11; // [rsp+38h] [rbp-C8h] BYREF
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-C0h] BYREF
  void *v13; // [rsp+48h] [rbp-B8h] BYREF
  const KNOWNFOLDERID *v14; // [rsp+50h] [rbp-B0h] BYREF
  int v15; // [rsp+58h] [rbp-A8h]
  const WCHAR *v16; // [rsp+60h] [rbp-A0h]
  __int128 *v17; // [rsp+68h] [rbp-98h]
  int v18; // [rsp+70h] [rbp-90h]
  const wchar_t *v19; // [rsp+78h] [rbp-88h]
  _WORD v20[264]; // [rsp+80h] [rbp-80h] BYREF

  v2 = sub_18023EA2C(a1, a2, &v13);
  if ( v2 >= 0 )
  {
    v2 = SHGetKnownFolderIDList_0(&stru_180618EF8, 0x8800u, 0LL, &ppidl);
    if ( v2 >= 0 )
    {
      v2 = sub_18008AEDC(ppidl, 0x8000u, v20, 0x104u, 0LL);
      if ( v2 >= 0 )
      {
        v15 = 21769;
        v14 = &stru_180616FD0;
        v3 = &v14;
        v18 = 21798;
        v16 = L"Desktop";
        v17 = &xmmword_180637DC0;
        v19 = L"Downloads";
        do
        {
          if ( SHGetKnownFolderIDList_0(*v3, 0, 0LL, &v11) >= 0 )
          {
            sub_180278E40(v4, v20, v3[2], v11);
            CoTaskMemFree(v11);
          }
          v3 += 3;
        }
        while ( v3 != (const KNOWNFOLDERID **)v20 );
        if ( (int)SHCORE_109(hInstance, 20LL, L"ORDERSTREAM", &v10) >= 0 )
        {
          sub_18027A590(v10, L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Modules\\CommonPlaces");
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
        }
        if ( (int)SHCORE_109(hInstance, 21LL, L"ORDERSTREAM", &v10) >= 0 )
        {
          sub_18027A590(v10, L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Modules\\CommonPlaces\\CFD");
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
        }
        sub_18027A07C(v6, v5, v7, v8, (__int64)v20);
      }
      CoTaskMemFree(ppidl);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return (unsigned int)v2;
}
