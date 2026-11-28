/*
 * XREFs of ??$HNewAndZero@VCShellItemThumbnailElement@@@DirectUI@@YGPAVCShellItemThumbnailElement@@XZ @ 0x103E20FD
 * Callers:
 *     ??$CreateAndInit@VCShellItemThumbnailElement@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z @ 0x103E2011 (--$CreateAndInit@VCShellItemThumbnailElement@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z.c)
 * Callees:
 *     ??0?$CElementWithProxy@VElement@DirectUI@@@@QAE@XZ @ 0x1037CD3A (--0-$CElementWithProxy@VElement@DirectUI@@@@QAE@XZ.c)
 */

DirectUI::Element *DirectUI::HNewAndZero<CShellItemThumbnailElement>()
{
  HANDLE ProcessHeap; // eax
  DirectUI::Element *v1; // eax
  DirectUI::Element *v2; // esi
  SIZE_T v4; // [esp-4h] [ebp-8h]

  LODWORD(v4) = 144;
  ProcessHeap = GetProcessHeap();
  v1 = (DirectUI::Element *)HeapAlloc(ProcessHeap, 8u, v4);
  v2 = v1;
  if ( v1 )
  {
    CElementWithProxy<DirectUI::Element>::CElementWithProxy<DirectUI::Element>(v1);
    *((_DWORD *)v2 + 35) = 0;
    *(_DWORD *)v2 = &CShellItemThumbnailElement::`vftable';
  }
  return v2;
}
