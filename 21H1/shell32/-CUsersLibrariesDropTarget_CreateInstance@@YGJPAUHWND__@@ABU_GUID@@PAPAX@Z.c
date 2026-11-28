/*
 * XREFs of ?CUsersLibrariesDropTarget_CreateInstance@@YGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69AEEE08
 * Callers:
 *     ?CreateViewObject@CUsersLibrariesFolderUI@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69AEEF00 (-CreateViewObject@CUsersLibrariesFolderUI@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CIDLDropTarget@@QAE@PAUHWND__@@@Z @ 0x69C2577C (--0CIDLDropTarget@@QAE@PAUHWND__@@@Z.c)
 *     ?Release@CAdvancedDlgEventListener@@UAGKXZ @ 0x69C25B50 (-Release@CAdvancedDlgEventListener@@UAGKXZ.c)
 */

HRESULT __userpurge CUsersLibrariesDropTarget_CreateInstance@<eax>(
        const IID *a1@<edx>,
        HWND a2@<ecx>,
        void **ppv,
        const struct _GUID *a4,
        void **a5)
{
  HANDLE ProcessHeap; // eax
  CIDLDropTarget *v7; // eax
  CIDLDropTarget *v8; // edi
  HRESULT v9; // esi
  void *v11; // ecx
  SIZE_T v12; // [esp-4h] [ebp-24h]
  _BYTE v13[16]; // [esp+Ch] [ebp-14h] BYREF
  HWND v14; // [esp+1Ch] [ebp-4h]

  LODWORD(v12) = 52;
  *ppv = 0;
  v14 = a2;
  ProcessHeap = GetProcessHeap();
  v7 = (CIDLDropTarget *)HeapAlloc(ProcessHeap, 8u, v12);
  v8 = v7;
  if ( !v7 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v13);
    _CxxThrowException(v11, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  CIDLDropTarget::CIDLDropTarget(v7, v14);
  *((_DWORD *)v8 + 11) = 0;
  *((_DWORD *)v8 + 12) = 0;
  *(_DWORD *)v8 = &CUsersLibrariesDropTarget::`vftable'{for `IDropTarget'};
  *((_DWORD *)v8 + 1) = &CUsersLibrariesDropTarget::`vftable'{for `CObjectWithSite'};
  v9 = QISearch(v8, &stru_6981DA80, a1, ppv);
  CAdvancedDlgEventListener::Release(v8);
  return v9;
}
