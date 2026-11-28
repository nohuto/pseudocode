/*
 * XREFs of ?DUI_GetDTFormatFlags@@YGIPAVElement@DirectUI@@W4CONTENTALIGNTODTOPTIONS@@W4DUI_COORDINATES_SYSTEM@@@Z @ 0x69CF1DA4
 * Callers:
 *     ?DUI_GetContentStringSize@@YG?AUtagSIZE@@PAUHDC__@@PAVElement@DirectUI@@@Z @ 0x69CF1CF2 (-DUI_GetContentStringSize@@YG-AUtagSIZE@@PAUHDC__@@PAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YGPAVHWNDElement@DirectUI@@PAVElement@1@@Z @ 0x698DA087 (--$element_cast@VHWNDElement@DirectUI@@@@YGPAVHWNDElement@DirectUI@@PAVElement@1@@Z.c)
 *     ?DUI_ContentAlignToDTFormat@@YGIPAVElement@DirectUI@@W4CONTENTALIGNTODTOPTIONS@@W4DUI_COORDINATES_SYSTEM@@@Z @ 0x69CF1C17 (-DUI_ContentAlignToDTFormat@@YGIPAVElement@DirectUI@@W4CONTENTALIGNTODTOPTIONS@@W4DUI_COORDINATE.c)
 */

int __thiscall DUI_GetDTFormatFlags(DirectUI::Element *this, int a2)
{
  int v3; // edi
  struct DirectUI::Element *Root; // eax
  DirectUI::HWNDElement *v5; // eax
  int v6; // ecx

  v3 = 2048;
  if ( DirectUI::Element::GetShortcut(this) )
  {
    v3 = 0;
    Root = DirectUI::Element::GetRoot(this);
    v5 = (DirectUI::HWNDElement *)element_cast<DirectUI::HWNDElement>(Root);
    if ( v5 )
    {
      if ( !DirectUI::HWNDElement::ShowAccel(v5) )
        v3 = 0x100000;
    }
  }
  if ( (*(unsigned __int8 (__thiscall **)(DirectUI::Element *))(*(_DWORD *)this + 4))(this) )
    v3 |= 0x20000u;
  return v3 | DUI_ContentAlignToDTFormat(this, v6);
}
