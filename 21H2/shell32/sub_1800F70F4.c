/*
 * XREFs of sub_1800F70F4 @ 0x1800F70F4
 * Callers:
 *     sub_1800F5CA0 @ 0x1800F5CA0 (sub_1800F5CA0.c)
 *     sub_1800F6DE8 @ 0x1800F6DE8 (sub_1800F6DE8.c)
 *     sub_1801076A8 @ 0x1801076A8 (sub_1801076A8.c)
 *     sub_1802D5110 @ 0x1802D5110 (sub_1802D5110.c)
 *     sub_1802D5710 @ 0x1802D5710 (sub_1802D5710.c)
 *     sub_1802F0658 @ 0x1802F0658 (sub_1802F0658.c)
 *     sub_1802F07F0 @ 0x1802F07F0 (sub_1802F07F0.c)
 *     sub_18031A6F0 @ 0x18031A6F0 (sub_18031A6F0.c)
 *     sub_18031AF40 @ 0x18031AF40 (sub_18031AF40.c)
 *     sub_18034CD38 @ 0x18034CD38 (sub_18034CD38.c)
 *     sub_1803DAF24 @ 0x1803DAF24 (sub_1803DAF24.c)
 *     sub_180437A08 @ 0x180437A08 (sub_180437A08.c)
 *     sub_1804A3BE0 @ 0x1804A3BE0 (sub_1804A3BE0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800F70F4(__int64 *a1, __int64 a2, __int64 a3, WCHAR *a4, UINT cchBuf)
{
  __int64 v6; // rax
  int v7; // ebx
  VARIANT varIn; // [rsp+30h] [rbp-38h] BYREF

  varIn.pRecInfo = 0LL;
  *a4 = 0;
  v6 = *a1;
  *(_OWORD *)&varIn.vt = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, VARIANT *))(v6 + 136))(a1, a2, a3, &varIn);
  if ( v7 >= 0 )
  {
    v7 = VariantToString(&varIn, a4, cchBuf);
    if ( !v7 )
      v7 = varIn.vt == 0;
    VariantClear(&varIn);
  }
  return (unsigned int)v7;
}
