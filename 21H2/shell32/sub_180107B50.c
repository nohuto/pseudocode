/*
 * XREFs of sub_180107B50 @ 0x180107B50
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D30DC @ 0x1800D30DC (sub_1800D30DC.c)
 *     sub_1800DAA78 @ 0x1800DAA78 (sub_1800DAA78.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_180107B50(
        __int64 a1,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        DirectUI::Value *a5)
{
  bool Bool; // al
  bool v10; // di
  unsigned __int16 v11; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int16 v13; // ax
  DirectUI::Element *v14; // rax
  DirectUI::Button *v15; // rcx
  __int64 v16; // [rsp+30h] [rbp-58h] BYREF
  unsigned int v17; // [rsp+38h] [rbp-50h] BYREF

  if ( sub_1800DAA78((__int64)a2, a3, DirectUI::Element::MouseWithinProp) )
  {
    v16 = a1;
    v17 = 0;
    DirectUI::Element::StartDefer((DirectUI::Element *)a1, &v17);
    Bool = DirectUI::Value::GetBool(a5);
    v10 = Bool;
    if ( *(_DWORD *)(a1 + 264) && !*(_DWORD *)(a1 + 268) && Bool )
      *(_DWORD *)(a1 + 268) = 1;
    v11 = StrToID(L"SplitMenuButton");
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v11);
    DirectUI::Element::SetSelected(Descendent, v10);
    v13 = StrToID(L"ActionButton");
    v14 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v13);
    DirectUI::Element::SetSelected(v14, v10);
    sub_1800D30DC((__int64)&v16);
  }
  else if ( sub_1800DAA78((__int64)a2, a3, DirectUI::Element::KeyFocusedProp) )
  {
    v15 = *(DirectUI::Button **)(a1 + 256);
    if ( v15 )
    {
      if ( !*(_DWORD *)(a1 + 264) )
      {
        DirectUI::Button::SetPressed(v15, 0);
        *(_QWORD *)(a1 + 256) = 0LL;
      }
    }
  }
  DirectUI::Element::OnPropertyChanged((DirectUI::Element *)a1, a2, a3, a4, a5);
}
