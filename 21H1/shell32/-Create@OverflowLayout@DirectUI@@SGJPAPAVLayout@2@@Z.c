/*
 * XREFs of ?Create@OverflowLayout@DirectUI@@SGJPAPAVLayout@2@@Z @ 0x698DCA44
 * Callers:
 *     ?_SetOverflowLayout@CStatusBarModuleInner@@AAEJPAVElement@DirectUI@@@Z @ 0x698DC85D (-_SetOverflowLayout@CStatusBarModuleInner@@AAEJPAVElement@DirectUI@@@Z.c)
 *     ?Create@CCommandModuleInner@@SGJPAVElement@DirectUI@@PAKPAPAV23@@Z @ 0x698DC913 (-Create@CCommandModuleInner@@SGJPAVElement@DirectUI@@PAKPAPAV23@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall DirectUI::OverflowLayout::Create(DirectUI::Layout **this)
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
  *(_DWORD *)v5 = &DirectUI::OverflowLayout::`vftable';
  DirectUI::Layout::Initialize(v5);
  *this = v5;
  return v2;
}
