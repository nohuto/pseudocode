/*
 * XREFs of sub_180330E04 @ 0x180330E04
 * Callers:
 *     sub_180328560 @ 0x180328560 (sub_180328560.c)
 *     sub_1803294E0 @ 0x1803294E0 (sub_1803294E0.c)
 * Callees:
 *     sub_180113314 @ 0x180113314 (sub_180113314.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180530CAC @ 0x180530CAC (sub_180530CAC.c)
 */

__int64 __fastcall sub_180330E04(__int64 a1)
{
  int v2; // edi
  struct DirectUI::Element *Parent; // rax
  __int64 v4; // rcx

  v2 = 0;
  if ( (int)DirectUI::Element::SetVisible(*(DirectUI::Element **)(a1 + 152), 1) >= 0
    && DirectUI::Element::GetLayoutPos(*(DirectUI::Element **)(a1 + 152)) != 1 )
  {
    DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(a1 + 152), 1);
  }
  if ( (qword_180705B40 & 1) != 0 )
  {
    Parent = DirectUI::Element::GetParent(*(DirectUI::Element **)(a1 + 152));
    if ( Parent )
      v2 = sub_180530CAC(Parent);
    if ( (qword_180705B40 & 1) != 0 )
      sub_180113314(v4, &stru_180649B90, *(unsigned int *)(a1 + 96), v2);
  }
  (***(void (__fastcall ****)(_QWORD, __int64))(a1 + 360))(*(_QWORD *)(a1 + 360), a1 + 24);
  return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 360) + 40LL))(*(_QWORD *)(a1 + 360));
}
