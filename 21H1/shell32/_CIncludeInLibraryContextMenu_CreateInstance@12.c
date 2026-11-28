/*
 * XREFs of _CIncludeInLibraryContextMenu_CreateInstance@12 @ 0x69C9B6F0
 * Callers:
 *     <none>
 * Callees:
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CIncludeInLibraryContextMenu@@QAE@XZ @ 0x69C99735 (--0CIncludeInLibraryContextMenu@@QAE@XZ.c)
 *     ?Release@CIncludeInLibraryContextMenu@@UAGKXZ @ 0x69C9A500 (-Release@CIncludeInLibraryContextMenu@@UAGKXZ.c)
 */

HRESULT __stdcall CIncludeInLibraryContextMenu_CreateInstance(int a1, IID *riid, void **ppv)
{
  HRESULT v3; // edi
  HANDLE ProcessHeap; // eax
  CIncludeInLibraryContextMenu *v5; // eax
  CIncludeInLibraryContextMenu *v6; // eax
  CIncludeInLibraryContextMenu *v7; // esi
  void *v9; // ecx
  SIZE_T v10; // [esp-4h] [ebp-1Ch]
  _BYTE v11[12]; // [esp+Ch] [ebp-Ch] BYREF

  LODWORD(v10) = 36;
  *ppv = 0;
  v3 = -2147024882;
  ProcessHeap = GetProcessHeap();
  v5 = (CIncludeInLibraryContextMenu *)HeapAlloc(ProcessHeap, 8u, v10);
  if ( !v5 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v11);
    _CxxThrowException(v9, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v6 = CIncludeInLibraryContextMenu::CIncludeInLibraryContextMenu(v5);
  v7 = v6;
  if ( v6 )
  {
    v3 = QISearch(v6, &`CIncludeInLibraryContextMenu::QueryInterface'::`2'::qit, riid, ppv);
    CIncludeInLibraryContextMenu::Release(v7);
  }
  return v3;
}
