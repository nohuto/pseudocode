/*
 * XREFs of _CExplorerBrowserResultsFolder_CreateInstance@12 @ 0x69AB21A0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CDelegateFolderBaseNoUI@@QAE@XZ @ 0x69CBA3D6 (--0CDelegateFolderBaseNoUI@@QAE@XZ.c)
 *     ?QueryInterface@CDelegateFolderBaseNoUI@@UAGJABU_GUID@@PAPAX@Z @ 0x69CBADF0 (-QueryInterface@CDelegateFolderBaseNoUI@@UAGJABU_GUID@@PAPAX@Z.c)
 */

int __stdcall CExplorerBrowserResultsFolder_CreateInstance(int a1, IID *riid, void **ppv)
{
  HANDLE ProcessHeap; // eax
  _DWORD *v4; // esi
  int Interface; // edi
  void *v7; // ecx
  SIZE_T v8; // [esp-4h] [ebp-1Ch]
  _BYTE v9[12]; // [esp+Ch] [ebp-Ch] BYREF

  LODWORD(v8) = 28;
  *ppv = 0;
  ProcessHeap = GetProcessHeap();
  v4 = HeapAlloc(ProcessHeap, 8u, v8);
  if ( !v4 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v9);
    _CxxThrowException(v7, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  memset(v4, 0, 0x1Cu);
  CDelegateFolderBaseNoUI::CDelegateFolderBaseNoUI((CDelegateFolderBaseNoUI *)v4);
  *v4 = &CExplorerBrowserResultsFolder::`vftable'{for `IPersistFolder2'};
  v4[1] = &CUniversalDelegateFolder::`vftable'{for `IShellFolder2'};
  v4[2] = &CExplorerBrowserResultsFolder::`vftable'{for `CObjectWithBackReferences'};
  v4[3] = &CExplorerBrowserResultsFolder::`vftable'{for `CItemIDFactory<DELEGATEBASEITEM,597942229>'};
  Interface = CDelegateFolderBaseNoUI::QueryInterface((CDelegateFolderBaseNoUI *)v4, riid, ppv);
  (*(void (__thiscall **)(_DWORD, _DWORD *))(*v4 + 8))(*(_DWORD *)(*v4 + 8), v4);
  return Interface;
}
