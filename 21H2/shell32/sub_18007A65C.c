/*
 * XREFs of sub_18007A65C @ 0x18007A65C
 * Callers:
 *     sub_18007A610 @ 0x18007A610 (sub_18007A610.c)
 *     sub_180530CF4 @ 0x180530CF4 (sub_180530CF4.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18007A65C(DirectUI::Element *a1, struct DirectUI::Element **a2)
{
  struct DirectUI::Element *TopLevel; // rax
  struct DirectUI::Element *v4; // rdi
  __int64 v5; // rbx
  __int64 ClassInfoPtr; // rax
  __int64 result; // rax

  *a2 = 0LL;
  TopLevel = DirectUI::Element::GetTopLevel(a1);
  v4 = TopLevel;
  if ( TopLevel
    && (v5 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)TopLevel + 280LL))(TopLevel),
        ClassInfoPtr = DirectUI::HWNDElement::GetClassInfoPtr(),
        (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 80LL))(v5, ClassInfoPtr)) )
  {
    result = 0LL;
  }
  else
  {
    result = 2147500037LL;
    v4 = 0LL;
  }
  *a2 = v4;
  return result;
}
