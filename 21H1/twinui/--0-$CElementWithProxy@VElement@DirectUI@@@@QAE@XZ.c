/*
 * XREFs of ??0?$CElementWithProxy@VElement@DirectUI@@@@QAE@XZ @ 0x1037CD3A
 * Callers:
 *     ??0FlowUIBase@@QAE@XZ @ 0x1037CDEE (--0FlowUIBase@@QAE@XZ.c)
 *     ??$HNewAndZero@VCShellItemThumbnailElement@@@DirectUI@@YGPAVCShellItemThumbnailElement@@XZ @ 0x103E20FD (--$HNewAndZero@VCShellItemThumbnailElement@@@DirectUI@@YGPAVCShellItemThumbnailElement@@XZ.c)
 * Callees:
 *     <none>
 */

DirectUI::Element *__thiscall CElementWithProxy<DirectUI::Element>::CElementWithProxy<DirectUI::Element>(
        DirectUI::Element *this)
{
  DirectUI::Element *result; // eax

  DirectUI::Element::Element(this);
  *((_DWORD *)this + 34) = 0;
  result = this;
  *(_DWORD *)this = &CElementWithProxy<DirectUI::Element>::`vftable';
  *((_DWORD *)this + 33) = -2147024875;
  return result;
}
