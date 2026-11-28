/*
 * XREFs of ?Initialize@CheckboxElement@@QAEJPAVElement@DirectUI@@PAK@Z @ 0x69C2E01A
 * Callers:
 *     ??$CreateAndInit@VCheckboxElement@@@DirectUI@@YGJPAVElement@0@PAKPAPAV10@@Z @ 0x69C2D3A6 (--$CreateAndInit@VCheckboxElement@@@DirectUI@@YGJPAVElement@0@PAKPAPAV10@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_CreateAndAddGlyph@CheckboxElement@@AAEJXZ @ 0x69C2ED86 (-_CreateAndAddGlyph@CheckboxElement@@AAEJXZ.c)
 *     ?_CreateAndAddLabel@CheckboxElement@@AAEJXZ @ 0x69C2EE18 (-_CreateAndAddLabel@CheckboxElement@@AAEJXZ.c)
 */

int __thiscall CheckboxElement::Initialize(CheckboxElement *this, struct DirectUI::Element *a2, unsigned int *a3)
{
  int v4; // esi
  struct DirectUI::Value *v5; // esi
  const struct DirectUI::PropertyInfo *v6; // eax
  DirectUI::Value *v7; // ecx
  struct DirectUI::Value *v9; // [esp+10h] [ebp-14h] BYREF
  int v10; // [esp+20h] [ebp-4h]

  *((_DWORD *)this + 40) = 0;
  *((_DWORD *)this + 41) = 0;
  v4 = DirectUI::AccessibleButton::Initialize(this, a2, a3);
  if ( v4 >= 0 )
  {
    v9 = 0;
    v10 = 0;
    v4 = DirectUI::BorderLayout::Create(0, 0, &v9);
    if ( v4 >= 0 )
    {
      v5 = v9;
      v6 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::LayoutProp();
      v4 = DirectUI::Element::_SetValue(this, v6, 1, v5, 1);
      if ( v4 >= 0 )
      {
        v4 = CheckboxElement::_CreateAndAddGlyph(this);
        if ( v4 >= 0 )
          v4 = CheckboxElement::_CreateAndAddLabel(this);
      }
    }
    v10 = 1;
    v7 = v9;
    if ( v9 )
    {
      v9 = 0;
      DirectUI::Value::Release(v7);
    }
  }
  return v4;
}
