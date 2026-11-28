/*
 * XREFs of sub_18035DA1C @ 0x18035DA1C
 * Callers:
 *     sub_180520B14 @ 0x180520B14 (sub_180520B14.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18035D188 @ 0x18035D188 (sub_18035D188.c)
 */

// Hidden C++ exception states: #wind=1
_BOOL8 __fastcall sub_18035DA1C(__int64 a1)
{
  bool v2; // si
  int (__fastcall *v3)(__int64, const IID *, __int64 *); // rbx
  bool v5; // [rsp+20h] [rbp-48h] BYREF
  __int128 v6; // [rsp+30h] [rbp-38h] BYREF
  int v7; // [rsp+40h] [rbp-28h]
  __int64 v8; // [rsp+50h] [rbp-18h] BYREF

  v2 = 0;
  v5 = 0;
  v8 = 0LL;
  v3 = *(int (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)a1 + 176LL);
  sub_18001757C(&v8);
  if ( v3(a1, &stru_18061F1D8, &v8) >= 0 )
  {
    v6 = xmmword_180678078;
    v7 = 4;
    sub_18035D188(&v8, &v6, &v5);
    v2 = v5;
  }
  sub_18001757C(&v8);
  return v2;
}
