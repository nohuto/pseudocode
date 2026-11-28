/*
 * XREFs of ?Create@CChartView@@SGJIIPAVElement@DirectUI@@PAKPAPAV23@@Z @ 0x69C2D0C8
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCChartView@@VHWNDHost@DirectUI@@V?$StandardCreator@VCChartView@@@3@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x69C2D1D0 (-CreateInstance@-$ClassInfo@VCChartView@@VHWNDHost@DirectUI@@V-$StandardCreator@VCChartView@@@3@.c)
 * Callees:
 *     <none>
 */

int __stdcall CChartView::Create(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        struct DirectUI::Element *a3,
        unsigned int *a4,
        struct DirectUI::Element **a5)
{
  int v5; // edi
  HANDLE ProcessHeap; // eax
  DirectUI::HWNDHost *v7; // eax
  DirectUI::HWNDHost *v8; // esi
  SIZE_T v10; // [esp-4h] [ebp-10h]

  LODWORD(v10) = 208;
  *(_DWORD *)a3 = 0;
  v5 = -2147024882;
  ProcessHeap = GetProcessHeap();
  v7 = (DirectUI::HWNDHost *)HeapAlloc(ProcessHeap, 8u, v10);
  v8 = v7;
  if ( v7 )
  {
    DirectUI::HWNDHost::HWNDHost(v7);
    *(_DWORD *)v8 = &CChartView::`vftable';
    v5 = DirectUI::HWNDHost::Initialize(v8, 0x19u, 0, a1, a2);
    if ( v5 < 0 )
    {
      DirectUI::Element::Destroy(v8, 1);
    }
    else
    {
      DirectUI::HWNDHost::SetOptimizeMove(v8, 0);
      *(_DWORD *)a3 = v8;
    }
  }
  return v5;
}
