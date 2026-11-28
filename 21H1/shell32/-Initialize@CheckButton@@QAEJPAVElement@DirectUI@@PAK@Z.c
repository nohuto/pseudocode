/*
 * XREFs of ?Initialize@CheckButton@@QAEJPAVElement@DirectUI@@PAK@Z @ 0x69C2DFE1
 * Callers:
 *     ??$CreateAndInit@VCheckButton@@@DirectUI@@YGJPAVElement@0@PAKPAPAV10@@Z @ 0x69B1A386 (--$CreateAndInit@VCheckButton@@@DirectUI@@YGJPAVElement@0@PAKPAPAV10@@Z.c)
 *     ??$CreateAndInit@VPauseButton@@@DirectUI@@YGJPAVElement@0@PAKPAPAV10@@Z @ 0x69C2D40A (--$CreateAndInit@VPauseButton@@@DirectUI@@YGJPAVElement@0@PAKPAPAV10@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CheckButton::Initialize(CheckButton *this, struct DirectUI::Element *a2, unsigned int *a3)
{
  int v4; // edi

  *((_DWORD *)this + 35) = 0;
  *((_DWORD *)this + 36) = 0;
  v4 = DirectUI::AccessibleButton::Initialize(this, a2, a3);
  if ( v4 >= 0 )
    DirectUI::Element::MarkSelfLayout(this);
  return v4;
}
