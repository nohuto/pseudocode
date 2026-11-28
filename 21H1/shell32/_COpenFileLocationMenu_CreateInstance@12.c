/*
 * XREFs of _COpenFileLocationMenu_CreateInstance@12 @ 0x69B32940
 * Callers:
 *     <none>
 * Callees:
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?Release@COpenFileLocationMenu@@UAGKXZ @ 0x69B32160 (-Release@COpenFileLocationMenu@@UAGKXZ.c)
 */

HRESULT __stdcall COpenFileLocationMenu_CreateInstance(int a1, IID *riid, void **ppv)
{
  HANDLE ProcessHeap; // eax
  COpenFileLocationMenu *v4; // eax
  COpenFileLocationMenu *v5; // edi
  HRESULT v6; // esi
  void *v8; // ecx
  SIZE_T v9; // [esp-4h] [ebp-18h]
  _BYTE v10[12]; // [esp+8h] [ebp-Ch] BYREF

  LODWORD(v9) = 24;
  *ppv = 0;
  ProcessHeap = GetProcessHeap();
  v4 = (COpenFileLocationMenu *)HeapAlloc(ProcessHeap, 8u, v9);
  v5 = v4;
  if ( !v4 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v10);
    _CxxThrowException(v8, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  *((_DWORD *)v4 + 1) = 0;
  *((_DWORD *)v4 + 5) = 0;
  *(_DWORD *)v4 = &COpenFileLocationMenu::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)v4 + 2) = &COpenFileLocationMenu::`vftable'{for `IContextMenu'};
  *((_DWORD *)v4 + 3) = &COpenFileLocationMenu::`vftable'{for `IShellExtInit'};
  *((_DWORD *)v4 + 4) = 1;
  v6 = QISearch(v4, &`COpenFileLocationMenu::QueryInterface'::`2'::qit, riid, ppv);
  COpenFileLocationMenu::Release(v5);
  return v6;
}
