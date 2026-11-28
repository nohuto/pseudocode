/*
 * XREFs of sub_18053AFD8 @ 0x18053AFD8
 * Callers:
 *     sub_1803652F0 @ 0x1803652F0 (sub_1803652F0.c)
 *     sub_180365DB0 @ 0x180365DB0 (sub_180365DB0.c)
 *     sub_180517FFC @ 0x180517FFC (sub_180517FFC.c)
 *     sub_180518758 @ 0x180518758 (sub_180518758.c)
 *     sub_180520004 @ 0x180520004 (sub_180520004.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18053AFD8(__int64 a1, __int64 a2, int a3)
{
  __int16 v3; // ax
  _WORD v5[20]; // [rsp+20h] [rbp-28h] BYREF

  v5[0] = 11;
  v3 = 0;
  if ( a3 )
    v3 = -1;
  v5[4] = v3;
  return (*(__int64 (__fastcall **)(__int64, __int64, _WORD *))(*(_QWORD *)a1 + 48LL))(a1, a2, v5);
}
