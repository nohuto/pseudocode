/*
 * XREFs of ?_CreateAndAddGlyph@CheckboxElement@@AAEJXZ @ 0x69C2ED86
 * Callers:
 *     ?Initialize@CheckboxElement@@QAEJPAVElement@DirectUI@@PAK@Z @ 0x69C2E01A (-Initialize@CheckboxElement@@QAEJPAVElement@DirectUI@@PAK@Z.c)
 * Callees:
 *     ??$CreateAndInit@VCheckboxButtonElement@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z @ 0x69C2D2D9 (--$CreateAndInit@VCheckboxButtonElement@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z.c)
 *     ?GetCheckboxInnerAlign@CheckboxElement@@QAE?AW4CHECKBOX_ALIGN@@XZ @ 0x69C2DEAF (-GetCheckboxInnerAlign@CheckboxElement@@QAE-AW4CHECKBOX_ALIGN@@XZ.c)
 */

int __thiscall CheckboxElement::_CreateAndAddGlyph(CheckboxElement *this)
{
  int v2; // esi
  DirectUI::Element *v3; // edi
  int CheckboxInnerAlign; // eax
  DirectUI::Button *v6; // [esp+8h] [ebp-4h] BYREF

  v2 = DirectUI::CreateAndInit<CheckboxButtonElement,int>((int)this, this, 0, &v6);
  if ( v2 >= 0 )
  {
    v3 = v6;
    v2 = DirectUI::Element::SetID(v6, L"CBE_Glyph");
    if ( v2 < 0
      || (v2 = DirectUI::Element::Add(this, v3), v2 < 0)
      || (v2 = DirectUI::Element::SetActive(v3, 0), v2 < 0)
      || (v2 = DirectUI::Element::SetLayoutPos(v3, 0), v2 < 0)
      || (CheckboxInnerAlign = CheckboxElement::GetCheckboxInnerAlign(this),
          v2 = DirectUI::Element::SetContentAlign(v3, CheckboxInnerAlign),
          v2 < 0) )
    {
      DirectUI::Element::Destroy(v3, 0);
    }
    else
    {
      *((_DWORD *)this + 38) = v3;
    }
  }
  return v2;
}
