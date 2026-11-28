/*
 * XREFs of ??$CreateAndInit@VCSimpleAppList@@@DirectUI@@YGJPAVElement@0@PAKPAPAV10@@Z @ 0x102B1DED
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCSimpleAppList@@VItemList@DirectUI@@V?$StandardCreator@VCSimpleAppList@@@3@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x102B2160 (-CreateInstance@-$ClassInfo@VCSimpleAppList@@VItemList@DirectUI@@V-$StandardCreator@VCSimpleAppL.c)
 * Callees:
 *     ??0CSimpleAppList@@QAE@XZ @ 0x102B1E8B (--0CSimpleAppList@@QAE@XZ.c)
 */

int __fastcall DirectUI::CreateAndInit<CSimpleAppList>(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        DirectUI::Selector **a3)
{
  HANDLE ProcessHeap; // eax
  CSimpleAppList *v5; // eax
  DirectUI::Selector *v6; // esi
  int v7; // edi
  SIZE_T v9; // [esp-4h] [ebp-14h]

  LODWORD(v9) = 160;
  *a3 = 0;
  ProcessHeap = GetProcessHeap();
  v5 = (CSimpleAppList *)HeapAlloc(ProcessHeap, 8u, v9);
  v6 = v5;
  if ( !v5 )
    return -2147024882;
  CSimpleAppList::CSimpleAppList(v5);
  v7 = DirectUI::Selector::Initialize(v6, a1, a2);
  if ( v7 < 0 )
    DirectUI::Element::Destroy(v6, 0);
  else
    *a3 = v6;
  return v7;
}
