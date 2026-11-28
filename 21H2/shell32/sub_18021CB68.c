/*
 * XREFs of sub_18021CB68 @ 0x18021CB68
 * Callers:
 *     sub_18020D610 @ 0x18020D610 (sub_18020D610.c)
 *     sub_18020F4A0 @ 0x18020F4A0 (sub_18020F4A0.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18021DB80 @ 0x18021DB80 (sub_18021DB80.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18021CB68(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v4; // ebx
  __int64 v6; // [rsp+30h] [rbp-18h] BYREF

  *a3 = 0LL;
  v6 = 0LL;
  v4 = sub_18021DB80(a1, a2, &v6);
  if ( v4 >= 0 )
    v4 = (*(__int64 (__fastcall **)(__int64, void *, const IID *, _QWORD *))(*(_QWORD *)v6 + 72LL))(
           v6,
           &unk_1806505D0,
           &stru_18061B040,
           a3);
  sub_1800056F0(&v6);
  return (unsigned int)v4;
}
