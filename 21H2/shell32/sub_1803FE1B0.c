/*
 * XREFs of sub_1803FE1B0 @ 0x1803FE1B0
 * Callers:
 *     sub_1803FECC0 @ 0x1803FECC0 (sub_1803FECC0.c)
 *     sub_180406AA4 @ 0x180406AA4 (sub_180406AA4.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803FE1B0(__int64 *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx

  v2 = a1[5];
  if ( v2 )
  {
    a1[5] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  sub_180018090(a1 + 4);
  sub_18001757C(a1 + 3);
  v3 = a1[2];
  if ( v3 )
  {
    a1[2] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return sub_18001757C(a1 + 1);
}
