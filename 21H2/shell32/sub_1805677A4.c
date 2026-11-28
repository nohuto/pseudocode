/*
 * XREFs of sub_1805677A4 @ 0x1805677A4
 * Callers:
 *     sub_180568C90 @ 0x180568C90 (sub_180568C90.c)
 *     sub_1805691D0 @ 0x1805691D0 (sub_1805691D0.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180569430 @ 0x180569430 (sub_180569430.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_1805677A4(__int64 a1, _QWORD *a2)
{
  int v3; // ebx
  __int64 v4; // rax
  VARIANTARG v6; // [rsp+20h] [rbp-50h] BYREF
  __int64 *v7; // [rsp+40h] [rbp-30h] BYREF
  __int64 (__fastcall ***v8)(_QWORD, const IID *, __int64 **); // [rsp+48h] [rbp-28h] BYREF
  VARIANTARG pvarg; // [rsp+50h] [rbp-20h] BYREF

  *a2 = 0LL;
  v8 = 0LL;
  v3 = sub_180569430(a1, &v8);
  if ( !v3 )
  {
    v7 = 0LL;
    v3 = (**v8)(v8, &stru_18062AAA0, &v7);
    if ( v3 >= 0 )
    {
      memset(&pvarg, 0, sizeof(pvarg));
      pvarg.vt = 0;
      v3 = (*(__int64 (__fastcall **)(__int64 *, VARIANTARG *))(*v7 + 144))(v7, &pvarg);
      if ( v3 >= 0 )
      {
        v4 = *v7;
        v6 = pvarg;
        v3 = (*(__int64 (__fastcall **)(__int64 *, VARIANTARG *, _QWORD *))(v4 + 80))(v7, &v6, a2);
      }
      if ( pvarg.vt == 4095 )
        pvarg.vt = 8;
      VariantClear(&pvarg);
    }
    if ( v7 )
      (*(void (__fastcall **)(__int64 *))(*v7 + 16))(v7);
  }
  sub_1800056F0((__int64 *)&v8);
  return (unsigned int)v3;
}
