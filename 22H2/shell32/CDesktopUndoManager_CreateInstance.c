/*
 * XREFs of CDesktopUndoManager_CreateInstance @ 0x18001BA60
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CUndoManager@@UEAAKXZ @ 0x18001BDA0 (-Release@CUndoManager@@UEAAKXZ.c)
 *     ??0CUndoManager@@QEAA@PEAUIThreadUndoManager@@@Z @ 0x18001BEB8 (--0CUndoManager@@QEAA@PEAUIThreadUndoManager@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18006DC50 (--2@YAPEAX_K@Z.c)
 */

__int64 __fastcall CDesktopUndoManager_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  CUndoManager *v6; // rax
  CUndoManager *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CUndoManager *)operator new(0xC8uLL);
  if ( v6 )
    v7 = CUndoManager::CUndoManager(v6, 0LL);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = QISearch(v7, &`CUndoManager::QueryInterface'::`2'::qit, a2, a3);
    CUndoManager::Release(v7);
  }
  return v5;
}
