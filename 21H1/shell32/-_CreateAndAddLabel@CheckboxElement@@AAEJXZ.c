/*
 * XREFs of ?_CreateAndAddLabel@CheckboxElement@@AAEJXZ @ 0x69C2EE18
 * Callers:
 *     ?Initialize@CheckboxElement@@QAEJPAVElement@DirectUI@@PAK@Z @ 0x69C2E01A (-Initialize@CheckboxElement@@QAEJPAVElement@DirectUI@@PAK@Z.c)
 * Callees:
 *     ??$CreateAndInit@VCheckboxContentElement@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z @ 0x69C2D343 (--$CreateAndInit@VCheckboxContentElement@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z.c)
 *     ??$IsSubclassOf@VCheckboxContentElement@@@@YGHPAVElement@DirectUI@@@Z @ 0x69C2D5D6 (--$IsSubclassOf@VCheckboxContentElement@@@@YGHPAVElement@DirectUI@@@Z.c)
 */

int __thiscall CheckboxElement::_CreateAndAddLabel(CheckboxElement *this)
{
  int v1; // esi
  DirectUI::Element *v2; // ebx
  DirectUI::Element *v3; // edi
  DirectUI::Element *v5; // [esp+4h] [ebp-8h] BYREF
  DirectUI::Element *v6; // [esp+8h] [ebp-4h]

  v6 = this;
  v1 = DirectUI::CreateAndInit<CheckboxContentElement,int>((int)&v5, this, 0, &v5);
  if ( v1 >= 0 )
  {
    v2 = v5;
    v3 = 0;
    if ( v5 && IsSubclassOf<CheckboxContentElement>(v5) )
      v3 = v2;
    v1 = DirectUI::Element::SetID(v3, L"CBE_Content");
    if ( v1 < 0
      || (v1 = DirectUI::Element::Add(v6, v3), v1 < 0)
      || (v1 = DirectUI::Element::SetLayoutPos(v3, 0), v1 < 0) )
    {
      DirectUI::Element::Destroy(v2, 0);
    }
    else
    {
      *((_DWORD *)v6 + 39) = v3;
    }
  }
  return v1;
}
