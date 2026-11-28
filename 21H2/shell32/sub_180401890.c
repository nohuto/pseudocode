/*
 * XREFs of sub_180401890 @ 0x180401890
 * Callers:
 *     sub_180402230 @ 0x180402230 (sub_180402230.c)
 *     sub_1804045E0 @ 0x1804045E0 (sub_1804045E0.c)
 *     sub_180407E24 @ 0x180407E24 (sub_180407E24.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180401890(__int64 a1)
{
  int v1; // ebx
  _BYTE v3[8]; // [rsp+30h] [rbp-38h] BYREF
  PROPVARIANT propvarIn; // [rsp+38h] [rbp-30h] BYREF

  v1 = (*(__int64 (__fastcall **)(__int64, __int64, void *, PROPVARIANT *, _BYTE *))(*(_QWORD *)a1 + 24LL))(
         a1,
         1LL,
         &unk_180626460,
         &propvarIn,
         v3);
  if ( v1 >= 0 )
  {
    v1 = !PropVariantToBooleanWithDefault(&propvarIn, 0);
    PropVariantClear(&propvarIn);
  }
  return (unsigned int)v1;
}
