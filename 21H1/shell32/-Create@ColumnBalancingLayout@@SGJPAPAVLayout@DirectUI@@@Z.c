/*
 * XREFs of ?Create@ColumnBalancingLayout@@SGJPAPAVLayout@DirectUI@@@Z @ 0x698EE556
 * Callers:
 *     ?Create@CAppControlsModuleInner@@SGJPAVElement@DirectUI@@PAKPAPAV23@@Z @ 0x698EE474 (-Create@CAppControlsModuleInner@@SGJPAVElement@DirectUI@@PAKPAPAV23@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall ColumnBalancingLayout::Create(DirectUI::Layout **this)
{
  int v2; // esi
  HANDLE ProcessHeap; // eax
  DirectUI::Layout *v4; // eax
  DirectUI::Layout *v5; // edi
  SIZE_T v7; // [esp-4h] [ebp-10h]

  v2 = 0;
  LODWORD(v7) = 24;
  *this = 0;
  ProcessHeap = GetProcessHeap();
  v4 = (DirectUI::Layout *)HeapAlloc(ProcessHeap, 8u, v7);
  v5 = v4;
  if ( !v4 )
    return -2147024882;
  DirectUI::Layout::Layout(v4);
  *(_DWORD *)v5 = &ColumnBalancingLayout::`vftable';
  *this = v5;
  return v2;
}
