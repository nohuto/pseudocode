/*
 * XREFs of ??$CreateAndInit@VCAppListTileElement@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z @ 0x102B45F4
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCAppListTileElement@@VTouchButton@DirectUI@@V?$StandardCreator@VCAppListTileElement@@@3@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x102B4A80 (-CreateInstance@-$ClassInfo@VCAppListTileElement@@VTouchButton@DirectUI@@V-$StandardCreator@VCAp.c)
 * Callees:
 *     ??0CAppListTileElement@@QAE@XZ @ 0x102B47AC (--0CAppListTileElement@@QAE@XZ.c)
 */

int __fastcall DirectUI::CreateAndInit<CAppListTileElement,int>(
        int a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::TouchButton **a4)
{
  HANDLE ProcessHeap; // eax
  CAppListTileElement *v6; // eax
  DirectUI::TouchButton *v7; // esi
  int v8; // edi
  SIZE_T v10; // [esp-4h] [ebp-10h]

  LODWORD(v10) = 304;
  *a4 = 0;
  ProcessHeap = GetProcessHeap();
  v6 = (CAppListTileElement *)HeapAlloc(ProcessHeap, 8u, v10);
  v7 = v6;
  if ( !v6 )
    return -2147024882;
  CAppListTileElement::CAppListTileElement(v6);
  v8 = DirectUI::TouchButton::Initialize(v7, 0xBu, a2, a3);
  if ( v8 < 0 )
    DirectUI::Element::Destroy(v7, 0);
  else
    *a4 = v7;
  return v8;
}
