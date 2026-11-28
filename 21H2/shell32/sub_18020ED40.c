/*
 * XREFs of sub_18020ED40 @ 0x18020ED40
 * Callers:
 *     sub_180210A20 @ 0x180210A20 (sub_180210A20.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
_BOOL8 __fastcall sub_18020ED40(__int64 a1)
{
  BOOL pfRet; // [rsp+30h] [rbp-38h] BYREF
  int v3; // [rsp+34h] [rbp-34h] BYREF
  PROPVARIANT propvarIn; // [rsp+38h] [rbp-30h] BYREF

  pfRet = 0;
  memset(&propvarIn, 0, sizeof(propvarIn));
  (*(void (__fastcall **)(__int64, __int64, void *, PROPVARIANT *, int *))(*(_QWORD *)a1 + 24LL))(
    a1,
    1LL,
    &unk_180626460,
    &propvarIn,
    &v3);
  PropVariantToBoolean(&propvarIn, &pfRet);
  PropVariantClear(&propvarIn);
  return pfRet;
}
