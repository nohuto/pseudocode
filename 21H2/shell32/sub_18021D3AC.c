/*
 * XREFs of sub_18021D3AC @ 0x18021D3AC
 * Callers:
 *     sub_180209C74 @ 0x180209C74 (sub_180209C74.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802083C8 @ 0x1802083C8 (sub_1802083C8.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_18021D3AC(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v6; // rcx
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF
  LPBC v8; // [rsp+38h] [rbp-20h] BYREF

  *a3 = 0LL;
  v7 = 0LL;
  if ( (*(int (__fastcall **)(__int64, void *, const IID *, __int64 *))(*(_QWORD *)a2 + 72LL))(
         a2,
         &unk_180678488,
         &riid,
         &v7) < 0 )
    (*(void (__fastcall **)(__int64, void *, const IID *, __int64 *))(*(_QWORD *)a2 + 72LL))(
      a2,
      &unk_1806505C0,
      &riid,
      &v7);
  if ( v7 )
  {
    v8 = 0LL;
    if ( (int)sub_1802083C8(v6, *(_QWORD *)(a1 + 168), &v8) >= 0 )
      (*(void (__fastcall **)(__int64, LPBC, void *, const IID *, _QWORD *))(*(_QWORD *)v7 + 24LL))(
        v7,
        v8,
        &unk_180620D70,
        &stru_180620DF0,
        a3);
    sub_1800056F0((__int64 *)&v8);
  }
  sub_180006170(&v7);
}
