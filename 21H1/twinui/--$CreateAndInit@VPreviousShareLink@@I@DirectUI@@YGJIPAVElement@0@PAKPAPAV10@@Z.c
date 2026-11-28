/*
 * XREFs of ??$CreateAndInit@VPreviousShareLink@@I@DirectUI@@YGJIPAVElement@0@PAKPAPAV10@@Z @ 0x103767B2
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VPreviousShareLink@@VTouchHyperLink@DirectUI@@V?$StandardCreator@VPreviousShareLink@@@3@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x10377D70 (-CreateInstance@-$ClassInfo@VPreviousShareLink@@VTouchHyperLink@DirectUI@@V-$StandardCreator@VPr.c)
 * Callees:
 *     <none>
 */

int __fastcall DirectUI::CreateAndInit<PreviousShareLink,unsigned int>(
        int a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::TouchButton **a4)
{
  HANDLE ProcessHeap; // eax
  DirectUI::TouchHyperLink *v6; // eax
  DirectUI::TouchButton *v7; // esi
  int v8; // edi
  SIZE_T v10; // [esp-4h] [ebp-10h]

  LODWORD(v10) = 308;
  *a4 = 0;
  ProcessHeap = GetProcessHeap();
  v6 = (DirectUI::TouchHyperLink *)HeapAlloc(ProcessHeap, 8u, v10);
  v7 = v6;
  if ( !v6 )
    return -2147024882;
  DirectUI::TouchHyperLink::TouchHyperLink(v6);
  *(_DWORD *)v7 = &PreviousShareLink::`vftable';
  v8 = DirectUI::TouchButton::Initialize(v7, 0xBu, a2, a3);
  if ( v8 < 0 )
    DirectUI::Element::Destroy(v7, 0);
  else
    *a4 = v7;
  return v8;
}
