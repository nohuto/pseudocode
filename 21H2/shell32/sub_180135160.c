/*
 * XREFs of sub_180135160 @ 0x180135160
 * Callers:
 *     sub_1800667A0 @ 0x1800667A0 (sub_1800667A0.c)
 *     sub_1800C0B1C @ 0x1800C0B1C (sub_1800C0B1C.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_1800C2C04 @ 0x1800C2C04 (sub_1800C2C04.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall sub_180135160(__int64 a1, unsigned int a2)
{
  char v4; // bl
  __int64 v6; // [rsp+40h] [rbp-30h] BYREF
  int v7; // [rsp+48h] [rbp-28h] BYREF
  PROPVARIANT pvar; // [rsp+50h] [rbp-20h] BYREF

  v6 = 0LL;
  sub_180018090(&v6);
  if ( (int)sub_1800C2C04(a1, a2, &v6) < 0 )
    goto LABEL_9;
  pvar.vt = 0;
  if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *, PROPVARIANT *, int *))(*(_QWORD *)v6 + 24LL))(
         v6,
         0LL,
         &qword_18061E6A0,
         &pvar,
         &v7) < 0 )
  {
    PropVariantClear(&pvar);
LABEL_9:
    v4 = 0;
    goto LABEL_10;
  }
  v4 = 1;
  if ( v7 != 1
    || pvar.vt != 72
    || *(_OWORD *)pvar.hVal.QuadPart != __PAIR128__(0xE3CC6C8AE8B30E92uLL, 0x489A64852CC5CA98LL) )
  {
    v4 = 0;
  }
  PropVariantClear(&pvar);
LABEL_10:
  sub_180018090(&v6);
  return v4;
}
