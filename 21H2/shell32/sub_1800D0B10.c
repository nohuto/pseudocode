/*
 * XREFs of sub_1800D0B10 @ 0x1800D0B10
 * Callers:
 *     sub_180036B78 @ 0x180036B78 (sub_180036B78.c)
 *     sub_1800B47E4 @ 0x1800B47E4 (sub_1800B47E4.c)
 *     sub_1800D0930 @ 0x1800D0930 (sub_1800D0930.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800D0BD0 @ 0x1800D0BD0 (sub_1800D0BD0.c)
 *     sub_1800D13B0 @ 0x1800D13B0 (sub_1800D13B0.c)
 *     sub_1800D1408 @ 0x1800D1408 (sub_1800D1408.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180503730 @ 0x180503730 (sub_180503730.c)
 *     sub_18050597C @ 0x18050597C (sub_18050597C.c)
 */

__int64 __fastcall sub_1800D0B10(__int64 a1, __int64 a2, char a3, __int64 a4, char a5)
{
  int v8; // edi
  void (__fastcall ***v9)(_QWORD, __int64); // rcx

  if ( *(_WORD *)(a1 + 40) && !a3 )
    sub_180503730(a1);
  if ( a5 )
    v8 = sub_1800D0BD0(a1, a2);
  else
    v8 = 0;
  if ( v8 < 0 || (v8 = sub_180092E30((_WORD *)(a1 + 40), 260LL, a2), v8 < 0) )
  {
    sub_1800D13B0(a1);
    if ( !a3 )
      sub_18050597C(a1);
  }
  else
  {
    *(_BYTE *)(a1 + 608) = 1;
    *(_BYTE *)(a1 + 584) = 0;
    sub_1800D1408(a1 + 600);
    v9 = *(void (__fastcall ****)(_QWORD, __int64))(a1 + 576);
    if ( v9 )
      (**v9)(v9, 1LL);
    *(_QWORD *)(a1 + 576) = 0LL;
  }
  return (unsigned int)v8;
}
