/*
 * XREFs of _COpenCommand_CreateInstance@12 @ 0x69AA0140
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?QueryInterface@COpenCommand@@UAGJABU_GUID@@PAPAX@Z @ 0x698E2C90 (-QueryInterface@COpenCommand@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

HRESULT __stdcall COpenCommand_CreateInstance(int a1, IID *riid, void **ppv)
{
  HANDLE ProcessHeap; // eax
  COpenCommand *v4; // eax
  COpenCommand *v5; // esi
  HRESULT Interface; // edi
  void *v8; // ecx
  SIZE_T v9; // [esp-4h] [ebp-18h]
  _BYTE v10[12]; // [esp+8h] [ebp-Ch] BYREF

  LODWORD(v9) = 20;
  *ppv = 0;
  ProcessHeap = GetProcessHeap();
  v4 = (COpenCommand *)HeapAlloc(ProcessHeap, 8u, v9);
  v5 = v4;
  if ( !v4 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v10);
    _CxxThrowException(v8, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  *((_DWORD *)v4 + 1) = 0;
  *(_DWORD *)v4 = &COpenWithGalleryButton::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)v4 + 2) = &COpenCommand::`vftable'{for `IExplorerCommand'};
  *((_DWORD *)v4 + 3) = &COpenWithExplorerCommand::`vftable'{for `IExplorerCommandWithBackgroundColor'};
  *((_DWORD *)v4 + 4) = 1;
  Interface = COpenCommand::QueryInterface(v4, riid, ppv);
  (*(void (__thiscall **)(_DWORD, COpenCommand *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  return Interface;
}
