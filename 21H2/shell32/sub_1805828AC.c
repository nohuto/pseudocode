/*
 * XREFs of sub_1805828AC @ 0x1805828AC
 * Callers:
 *     sub_180328A20 @ 0x180328A20 (sub_180328A20.c)
 *     sub_1803342C4 @ 0x1803342C4 (sub_1803342C4.c)
 *     sub_180334CD4 @ 0x180334CD4 (sub_180334CD4.c)
 *     sub_18033794C @ 0x18033794C (sub_18033794C.c)
 *     sub_180430BEC @ 0x180430BEC (sub_180430BEC.c)
 *     sub_18048BC70 @ 0x18048BC70 (sub_18048BC70.c)
 *     sub_18049116C @ 0x18049116C (sub_18049116C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

DirectUI::Element *__fastcall sub_1805828AC(DirectUI::Element *a1, __int64 a2)
{
  DirectUI::Element *i; // rbx
  __int64 v4; // rax

  for ( i = a1; i; i = DirectUI::Element::GetParent(i) )
  {
    v4 = (*(__int64 (__fastcall **)(DirectUI::Element *))(*(_QWORD *)i + 280LL))(i);
    if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 80LL))(v4, a2) )
      break;
  }
  return i;
}
