/*
 * XREFs of _CControlPanelCategory_CreateInstance@12 @ 0x69922BD0
 * Callers:
 *     ?ECFCreateInstance@@YGJPAUIClassFactory@@PAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x6991E860 (-ECFCreateInstance@@YGJPAUIClassFactory@@PAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??_GCControlPanelCategoryFolder@@AAEPAXI@Z @ 0x699723FF (--_GCControlPanelCategoryFolder@@AAEPAXI@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

HRESULT __stdcall CControlPanelCategory_CreateInstance(int a1, IID *riid, void **ppv)
{
  HANDLE ProcessHeap; // eax
  volatile signed __int32 *v4; // eax
  CControlPanelCategoryFolder *v5; // edi
  volatile signed __int32 *v6; // esi
  HRESULT v7; // ebx
  void *v9; // ecx
  SIZE_T v10; // [esp-4h] [ebp-1Ch]
  _BYTE v11[16]; // [esp+8h] [ebp-10h] BYREF

  LODWORD(v10) = 28;
  *ppv = 0;
  ProcessHeap = GetProcessHeap();
  v4 = (volatile signed __int32 *)HeapAlloc(ProcessHeap, 8u, v10);
  v5 = (CControlPanelCategoryFolder *)v4;
  if ( !v4 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v11);
    _CxxThrowException(v9, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  *((_DWORD *)v4 + 6) = 0;
  v6 = v4 + 5;
  *v4 = (volatile signed __int32)&CControlPanelCategoryFolder::`vftable'{for `IShellFolder2'};
  *((_DWORD *)v4 + 1) = &CControlPanelCategoryFolder::`vftable'{for `IPersistFolder2'};
  *((_DWORD *)v4 + 2) = &CControlPanelCategoryFolder::`vftable'{for `IFolderType'};
  *((_DWORD *)v4 + 3) = &CControlPanelCategoryFolder::`vftable'{for `IExplorerPaneVisibility'};
  *((_DWORD *)v4 + 4) = &CControlPanelCategoryFolder::`vftable'{for `ISearchBoxSettings'};
  *((_DWORD *)v4 + 5) = 1;
  v7 = QISearch((void *)v4, &stru_6980B198, riid, ppv);
  if ( !_InterlockedDecrement(v6) )
    CControlPanelCategoryFolder::`scalar deleting destructor'(v5, 0);
  return v7;
}
