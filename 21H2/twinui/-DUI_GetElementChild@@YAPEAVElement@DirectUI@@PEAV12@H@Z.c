/*
 * XREFs of ?DUI_GetElementChild@@YAPEAVElement@DirectUI@@PEAV12@H@Z @ 0x1804144D4
 * Callers:
 *     ?Show@CSharableItemSelectorFlyout@@UEAAJAEBUtagPOINT@@@Z @ 0x180397BA0 (-Show@CSharableItemSelectorFlyout@@UEAAJAEBUtagPOINT@@@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800194B8 (-Release@CValuePtr@@QEAAXXZ.c)
 */

struct DirectUI::Element *__fastcall DUI_GetElementChild(struct DirectUI::Element *a1)
{
  _QWORD *v1; // rbx
  _DWORD *Children; // rax
  _DWORD *v3; // rcx
  _QWORD *v4; // rax
  DirectUI::Value *v6; // [rsp+40h] [rbp+18h] BYREF

  v1 = 0LL;
  v6 = 0LL;
  Children = (_DWORD *)DirectUI::Element::GetChildren(a1, &v6);
  v3 = Children;
  if ( Children && (*Children & 0xFFFFFFF) != 0 )
  {
    v4 = Children + 2;
    if ( (*v3 & 0x10000000) != 0 )
      v4 = (_QWORD *)*v4;
    v1 = (_QWORD *)*v4;
  }
  CValuePtr::Release(&v6);
  return (struct DirectUI::Element *)v1;
}
