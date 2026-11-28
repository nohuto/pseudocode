/*
 * XREFs of sub_18031EF48 @ 0x18031EF48
 * Callers:
 *     sub_1800A573C @ 0x1800A573C (sub_1800A573C.c)
 *     sub_18031E1E0 @ 0x18031E1E0 (sub_18031E1E0.c)
 *     sub_18031E414 @ 0x18031E414 (sub_18031E414.c)
 * Callees:
 *     sub_180003034 @ 0x180003034 (sub_180003034.c)
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18031EF48(__int64 a1, unsigned int a2, WCHAR *a3)
{
  int v4; // ebx
  __int64 v6; // [rsp+30h] [rbp-30h] BYREF
  __int64 v7; // [rsp+38h] [rbp-28h] BYREF
  PROPVARIANT propvar; // [rsp+40h] [rbp-20h] BYREF

  v7 = 0LL;
  v4 = sub_180003034(a1, a2, (__int64)&stru_18061F1E8, (__int64)&v7);
  if ( v4 >= 0 )
  {
    v6 = 0LL;
    v4 = (*(__int64 (__fastcall **)(__int64, __int64, const IID *, __int64 *))(*(_QWORD *)v7 + 64LL))(
           v7,
           8LL,
           &stru_18061F1D8,
           &v6);
    if ( v4 >= 0 )
    {
      memset(&propvar, 0, sizeof(propvar));
      v4 = (*(__int64 (__fastcall **)(__int64, __int128 *, PROPVARIANT *))(*(_QWORD *)v6 + 40LL))(
             v6,
             &xmmword_180620FD8,
             &propvar);
      if ( v4 >= 0 )
      {
        v4 = PropVariantToString(&propvar, a3, 0x104u);
        PropVariantClear(&propvar);
      }
    }
    sub_1800056F0(&v6);
  }
  sub_1800056F0(&v7);
  return (unsigned int)v4;
}
