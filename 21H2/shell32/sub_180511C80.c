/*
 * XREFs of sub_180511C80 @ 0x180511C80
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18028A0D4 @ 0x18028A0D4 (sub_18028A0D4.c)
 *     sub_180363148 @ 0x180363148 (sub_180363148.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180511C80(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  int v6; // edi
  __int64 v8; // [rsp+30h] [rbp-28h] BYREF
  __int64 v9; // [rsp+38h] [rbp-20h] BYREF

  *a4 = 0;
  v9 = 0LL;
  v6 = sub_18028A0D4(*(_QWORD *)(a1 + 16), 0, (__int64)&stru_180651780, &v9);
  if ( v6 >= 0 )
  {
    v8 = 0LL;
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, const IID *, __int64 *))(*(_QWORD *)v9 + 72LL))(
           v9,
           3 - (unsigned int)(*(_BYTE *)(a1 + 24) != 0),
           &riid,
           &v8);
    if ( v6 >= 0 && sub_180363148(*(_QWORD *)(a1 + 32), v8) )
      *a4 |= 8u;
    sub_180006170(&v8);
  }
  sub_1800056F0(&v9);
  return (unsigned int)v6;
}
