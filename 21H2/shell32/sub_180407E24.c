/*
 * XREFs of sub_180407E24 @ 0x180407E24
 * Callers:
 *     sub_180407EA4 @ 0x180407EA4 (sub_180407EA4.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180401890 @ 0x180401890 (sub_180401890.c)
 *     sub_1804081D4 @ 0x1804081D4 (sub_1804081D4.c)
 */

__int64 __fastcall sub_180407E24(__int64 a1, _QWORD *a2)
{
  int v4; // ebx

  *a2 = 0LL;
  v4 = -2147418113;
  if ( !(unsigned int)sub_180401890(*(_QWORD *)(a1 + 152)) && !*(_QWORD *)(a1 + 160) )
  {
    v4 = sub_1804081D4(a1);
    if ( v4 >= 0 )
      return (unsigned int)(***(__int64 (__fastcall ****)(_QWORD, const IID *, _QWORD *))(a1 + 160))(
                             *(_QWORD *)(a1 + 160),
                             &stru_18061F420,
                             a2);
  }
  return (unsigned int)v4;
}
