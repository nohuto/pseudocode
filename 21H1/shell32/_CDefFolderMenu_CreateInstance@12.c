/*
 * XREFs of _CDefFolderMenu_CreateInstance@12 @ 0x69A78510
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CDefFolderMenu@@UAGKXZ @ 0x698FF2D0 (-Release@CDefFolderMenu@@UAGKXZ.c)
 *     ??0CDefFolderMenu@@QAE@XZ @ 0x698FF57C (--0CDefFolderMenu@@QAE@XZ.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

HRESULT __stdcall CDefFolderMenu_CreateInstance(int a1, IID *riid, void **ppv)
{
  HRESULT v3; // edi
  HANDLE ProcessHeap; // eax
  CDefFolderMenu *v5; // eax
  CDefFolderMenu *v6; // eax
  CDefFolderMenu *v7; // esi
  void *v9; // ecx
  SIZE_T v10; // [esp-4h] [ebp-1Ch]
  _BYTE v11[12]; // [esp+Ch] [ebp-Ch] BYREF

  LODWORD(v10) = 728;
  *ppv = 0;
  v3 = -2147024882;
  ProcessHeap = GetProcessHeap();
  v5 = (CDefFolderMenu *)HeapAlloc(ProcessHeap, 8u, v10);
  if ( !v5 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v11);
    _CxxThrowException(v9, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v6 = CDefFolderMenu::CDefFolderMenu(v5);
  v7 = v6;
  if ( v6 )
  {
    v3 = QISearch(v6, &`CDefFolderMenu::QueryInterface'::`2'::qit, riid, ppv);
    CDefFolderMenu::Release(v7);
  }
  return v3;
}
