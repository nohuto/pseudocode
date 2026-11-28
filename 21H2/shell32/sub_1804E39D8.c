/*
 * XREFs of sub_1804E39D8 @ 0x1804E39D8
 * Callers:
 *     sub_1804E24E0 @ 0x1804E24E0 (sub_1804E24E0.c)
 *     sub_1804E26A0 @ 0x1804E26A0 (sub_1804E26A0.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     SHBindToObject @ 0x180090AC0 (SHBindToObject.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180240500 @ 0x180240500 (sub_180240500.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1804E39D8(LPCITEMIDLIST pidl, __int64 a2, unsigned __int8 a3, __int64 *a4, __int64 a5)
{
  int v6; // ebp
  int v9; // ebx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // r9
  __int64 v13; // r8
  __int64 v14; // r9
  IUnknown *v16; // [rsp+40h] [rbp-48h] BYREF
  void *v17; // [rsp+48h] [rbp-40h] BYREF

  v6 = a3;
  v17 = 0LL;
  v9 = SHBindToObject(0LL, pidl, 0LL, &stru_18061F0F8, &v17);
  if ( v9 < 0 )
    goto LABEL_6;
  v16 = 0LL;
  v9 = (*(__int64 (__fastcall **)(void *, __int64, const IID *, IUnknown **))(*(_QWORD *)v17 + 64LL))(
         v17,
         a2,
         &stru_180620DF0,
         &v16);
  if ( v9 >= 0 )
  {
    v9 = sub_180240500(v16, a4, 4 * v6 + 5, v12, (v6 ^ 1u) + 1, 0LL, 0);
    STORAGE_SHAddToRecentDocs(1u, pidl);
  }
  sub_1800056F0((__int64 *)&v16);
  if ( v9 < 0 )
  {
LABEL_6:
    if ( v9 != -2147023673 && v9 != -2144927744 )
      goto LABEL_8;
  }
  if ( v9 == 1 )
  {
LABEL_8:
    IUnknown_EnableModeless(a5, 0LL, v10, v11);
    ShellMessageBoxWrapW(hInstance, a2, 30308LL);
    IUnknown_EnableModeless(a5, 1LL, v13, v14);
  }
  sub_1800056F0((__int64 *)&v17);
  return (unsigned int)v9;
}
