/*
 * XREFs of sub_180248B50 @ 0x180248B50
 * Callers:
 *     sub_180248DAC @ 0x180248DAC (sub_180248DAC.c)
 *     sub_18052AAE8 @ 0x18052AAE8 (sub_18052AAE8.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180249970 @ 0x180249970 (sub_180249970.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180248B50(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v6; // rcx
  int v7; // ebx
  __int64 v9; // [rsp+40h] [rbp-38h] BYREF
  _BYTE v10[8]; // [rsp+48h] [rbp-30h] BYREF

  v9 = 0LL;
  *a3 = 0LL;
  sub_18001757C(&v9);
  v7 = sub_180249970(v6, &v9);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, void *, __int64))(*(_QWORD *)v9 + 56LL))(v9, &unk_1806740E0, a1);
    if ( v7 >= 0 )
      v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD, _BYTE *, _QWORD *))(*(_QWORD *)v9 + 32LL))(
             v9,
             0LL,
             a2,
             0LL,
             v10,
             a3);
  }
  sub_18001757C(&v9);
  return (unsigned int)v7;
}
