/*
 * XREFs of ?Insert@CheckboxElement@@UAEJPAPAVElement@DirectUI@@II@Z @ 0x69C2E170
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall CheckboxElement::Insert(
        CheckboxElement *this,
        struct DirectUI::Element **a2,
        unsigned int a3,
        unsigned int a4)
{
  __int16 v5; // si
  __int16 v6; // si

  if ( a3 == 1
    && ((v5 = StrToID(L"CBE_Glyph"), DirectUI::Element::GetID(*a2) == v5)
     || (v6 = StrToID(L"CBE_Content"), DirectUI::Element::GetID(*a2) == v6)) )
  {
    return DirectUI::Element::Insert(this, a2, 1u, a4);
  }
  else
  {
    return (*(int (__thiscall **)(_DWORD, struct DirectUI::Element **, unsigned int))(**((_DWORD **)this + 39) + 64))(
             *((_DWORD *)this + 39),
             a2,
             a3);
  }
}
