/*
 * XREFs of sub_180431604 @ 0x180431604
 * Callers:
 *     sub_1804321A0 @ 0x1804321A0 (sub_1804321A0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18043146C @ 0x18043146C (sub_18043146C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180431604(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v5; // ebx
  __int64 v6; // rcx
  __int64 v7; // r9
  __int64 v8; // r8
  UINT v9; // edx
  ULONG pulRet; // [rsp+20h] [rbp-48h] BYREF
  PROPVARIANT propvarIn; // [rsp+28h] [rbp-40h] BYREF

  v5 = -2147467259;
  memset(&propvarIn, 0, sizeof(propvarIn));
  if ( (*(int (__fastcall **)(__int64, __int128 *, PROPVARIANT *))(*(_QWORD *)a1 + 40LL))(
         a1,
         &xmmword_18062ECC8,
         &propvarIn) >= 0
    && PropVariantToUInt32(&propvarIn, &pulRet) >= 0 )
  {
    if ( (pulRet & 0x4000000) != 0 )
    {
      v7 = a3;
      v8 = a2;
      if ( (pulRet & 0x2000) != 0 )
        v9 = 31464;
      else
        v9 = 31462;
      goto LABEL_9;
    }
    if ( (pulRet & 0x2000) != 0 )
    {
      v7 = a3;
      v8 = a2;
      v9 = 31463;
LABEL_9:
      v5 = sub_18043146C(v6, v9, v8, v7);
    }
  }
  PropVariantClear(&propvarIn);
  return v5;
}
