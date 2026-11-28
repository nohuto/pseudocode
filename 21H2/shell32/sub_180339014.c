/*
 * XREFs of sub_180339014 @ 0x180339014
 * Callers:
 *     sub_1803356B4 @ 0x1803356B4 (sub_1803356B4.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

int __fastcall sub_180339014(__int64 a1, __int64 a2)
{
  DirectUI::Element *v2; // rbx
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // rax
  __int64 v7; // rdx

  v2 = *(DirectUI::Element **)(a1 + 232);
  v5 = StrToID(L"eltDisplayModeBtn");
  Descendent = DirectUI::Element::FindDescendent(v2, v5);
  if ( Descendent )
  {
    LOBYTE(v7) = DirectUI::Element::GetSelected(Descendent);
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 144LL))(a2, v7);
  }
  return sub_180335820(a1);
}
