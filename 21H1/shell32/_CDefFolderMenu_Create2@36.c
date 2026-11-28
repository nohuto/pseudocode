/*
 * XREFs of _CDefFolderMenu_Create2@36 @ 0x69A783D0
 * Callers:
 *     ?CreateViewObject@CBitBucket@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69929C40 (-CreateViewObject@CBitBucket@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z.c)
 *     _SHELL32_CDefFolderMenu_Create2@36 @ 0x69AD4380 (_SHELL32_CDefFolderMenu_Create2@36.c)
 *     ?GetUIObjectOf@CNetFolderUI@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z @ 0x69C24800 (-GetUIObjectOf@CNetFolderUI@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     _CDefFolderMenu_Create2Ex@36 @ 0x69A78452 (_CDefFolderMenu_Create2Ex@36.c)
 */

HRESULT __stdcall CDefFolderMenu_Create2(
        LPCITEMIDLIST pidlFolder,
        HWND hwnd,
        UINT cidl,
        LPCITEMIDLIST *apidl,
        IShellFolder *psf,
        LPFNDFMCALLBACK pfn,
        UINT nKeys,
        const HKEY *ahkeys,
        IContextMenu **ppcm)
{
  HANDLE ProcessHeap; // eax
  _DWORD *v10; // esi
  HRESULT v11; // edi
  void *v13; // ecx
  SIZE_T v14; // [esp-4h] [ebp-18h]
  _BYTE v15[12]; // [esp+8h] [ebp-Ch] BYREF

  LODWORD(v14) = 12;
  ProcessHeap = GetProcessHeap();
  v10 = HeapAlloc(ProcessHeap, 8u, v14);
  if ( !v10 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v15);
    _CxxThrowException(v13, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  *v10 = &CContextMenuCBImpl::`vftable';
  v10[1] = 1;
  v10[2] = pfn;
  v11 = CDefFolderMenu_Create2Ex(cidl, (int)apidl, (int)psf, (int)v10, nKeys, (int)ahkeys, (void **)ppcm);
  (*(void (__thiscall **)(_DWORD, _DWORD *))(*v10 + 8))(*(_DWORD *)(*v10 + 8), v10);
  return v11;
}
