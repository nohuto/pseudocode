/*
 * XREFs of sub_180021998 @ 0x180021998
 * Callers:
 *     sub_18002185C @ 0x18002185C (sub_18002185C.c)
 * Callees:
 *     sub_180021A74 @ 0x180021A74 (sub_180021A74.c)
 *     sub_180021AC8 @ 0x180021AC8 (sub_180021AC8.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

struct DirectUI::Element *__fastcall sub_180021998(__int64 a1, DirectUI::Element *a2, char a3)
{
  DirectUI::Element *v3; // rdi
  struct DirectUI::Element *Parent; // rax
  DirectUI::Selector *v7; // rbx
  struct DirectUI::Element *v8; // r14
  DirectUI::Element *v9; // rdx
  struct DirectUI::Element *result; // rax

  v3 = 0LL;
  if ( a2 && (unsigned int)sub_180021AC8(a2) )
    v3 = a2;
  DirectUI::Element::SetEnabled(v3, (a3 & 3) == 0);
  Parent = DirectUI::Element::GetParent(v3);
  v7 = 0LL;
  v8 = Parent;
  if ( Parent && (unsigned int)sub_180021A74(Parent) )
    v7 = v8;
  if ( (a3 & 8) != 0 && DirectUI::Element::GetEnabled(v3) )
  {
    v9 = v3;
    return (struct DirectUI::Element *)(*(__int64 (__fastcall **)(DirectUI::Selector *, DirectUI::Element *))(*(_QWORD *)v7 + 360LL))(
                                         v7,
                                         v9);
  }
  result = DirectUI::Selector::GetSelection(v7);
  if ( result == a2 )
  {
    v9 = 0LL;
    return (struct DirectUI::Element *)(*(__int64 (__fastcall **)(DirectUI::Selector *, DirectUI::Element *))(*(_QWORD *)v7 + 360LL))(
                                         v7,
                                         v9);
  }
  return result;
}
