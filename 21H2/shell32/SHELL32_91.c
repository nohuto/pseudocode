/*
 * XREFs of SHELL32_91 @ 0x18023F1E0
 * Callers:
 *     SHFindFiles @ 0x18023F2B0 (SHFindFiles.c)
 *     SHELL32_886 @ 0x18023FAE0 (SHELL32_886.c)
 *     sub_1804DC3F0 @ 0x1804DC3F0 (sub_1804DC3F0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 SHELL32_91()
{
  HRESULT v0; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-58h] BYREF
  int v3; // [rsp+38h] [rbp-50h] BYREF
  __int128 v4; // [rsp+3Ch] [rbp-4Ch]
  __int128 v5; // [rsp+4Ch] [rbp-3Ch]
  __int128 v6; // [rsp+5Ch] [rbp-2Ch]
  int v7; // [rsp+6Ch] [rbp-1Ch]

  v0 = CoCreateInstance(&stru_180634758, 0LL, 1u, &stru_18061F440, &ppv);
  if ( v0 >= 0 )
  {
    v3 = 56;
    v7 = 0;
    v5 = 0LL;
    v6 = 0LL;
    *(_QWORD *)((char *)&v5 + 4) = "{996E1EB1-B524-11d1-9120-00A0C98BA67D}";
    v4 = 0LL;
    DWORD1(v6) = 1;
    v0 = (*(__int64 (__fastcall **)(LPVOID, int *))(*(_QWORD *)ppv + 32LL))(ppv, &v3);
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return v0 >= 0;
}
