/*
 * XREFs of _CEnumExplorerCommandOnMenu_CreateInstance@12 @ 0x69BB68D0
 * Callers:
 *     <none>
 * Callees:
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CFolderMenu@@QAE@XZ @ 0x69BB4B13 (--0CFolderMenu@@QAE@XZ.c)
 *     ?Release@CFolderMenu@@UAGKXZ @ 0x69BB53E0 (-Release@CFolderMenu@@UAGKXZ.c)
 */

HRESULT __stdcall CEnumExplorerCommandOnMenu_CreateInstance(int a1, IID *riid, void **ppv)
{
  HRESULT v3; // edi
  HANDLE ProcessHeap; // eax
  CFolderMenu *v5; // eax
  CFolderMenu *v6; // eax
  CFolderMenu *v7; // esi
  void *v9; // ecx
  SIZE_T v10; // [esp-4h] [ebp-1Ch]
  _BYTE v11[12]; // [esp+Ch] [ebp-Ch] BYREF

  LODWORD(v10) = 88;
  *ppv = 0;
  v3 = -2147024882;
  ProcessHeap = GetProcessHeap();
  v5 = (CFolderMenu *)HeapAlloc(ProcessHeap, 8u, v10);
  if ( !v5 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v11);
    _CxxThrowException(v9, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v6 = CFolderMenu::CFolderMenu(v5);
  v7 = v6;
  if ( v6 )
  {
    v3 = QISearch(v6, &stru_6981DDD0, riid, ppv);
    CFolderMenu::Release(v7);
  }
  return v3;
}
