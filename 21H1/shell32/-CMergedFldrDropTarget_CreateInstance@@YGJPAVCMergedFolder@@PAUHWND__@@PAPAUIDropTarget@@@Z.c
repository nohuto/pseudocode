/*
 * XREFs of ?CMergedFldrDropTarget_CreateInstance@@YGJPAVCMergedFolder@@PAUHWND__@@PAPAUIDropTarget@@@Z @ 0x69B6296B
 * Callers:
 *     ?CreateViewObject@CMergedFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69B62DA0 (-CreateViewObject@CMergedFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CMergedFldrDropTarget@@QAE@PAVCMergedFolder@@PAUHWND__@@@Z @ 0x69B620B8 (--0CMergedFldrDropTarget@@QAE@PAVCMergedFolder@@PAUHWND__@@@Z.c)
 *     ?Release@CMergedFldrDropTarget@@UAGKXZ @ 0x69B64E50 (-Release@CMergedFldrDropTarget@@UAGKXZ.c)
 */

HRESULT __userpurge CMergedFldrDropTarget_CreateInstance@<eax>(
        HWND a1@<edx>,
        struct CMergedFolder *a2@<ecx>,
        void **ppv,
        HWND a4,
        struct IDropTarget **a5)
{
  HANDLE ProcessHeap; // eax
  CMergedFldrDropTarget *v8; // eax
  CMergedFldrDropTarget *v9; // eax
  CMergedFldrDropTarget *v10; // edi
  HRESULT v12; // esi
  void *v13; // ecx
  SIZE_T v14; // [esp-4h] [ebp-30h]
  _BYTE v15[12]; // [esp+10h] [ebp-1Ch] BYREF
  CMergedFldrDropTarget *v16; // [esp+1Ch] [ebp-10h]
  int v17; // [esp+28h] [ebp-4h]

  LODWORD(v14) = 48;
  *ppv = 0;
  ProcessHeap = GetProcessHeap();
  v8 = (CMergedFldrDropTarget *)HeapAlloc(ProcessHeap, 8u, v14);
  if ( !v8 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v15);
    _CxxThrowException(v13, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v16 = v8;
  v17 = 0;
  v9 = CMergedFldrDropTarget::CMergedFldrDropTarget(v8, a2, a1);
  v10 = v9;
  if ( !v9 )
    return -2147024882;
  v12 = QISearch(v9, &stru_6981DA80, &_GUID_00000122_0000_0000_c000_000000000046, ppv);
  CMergedFldrDropTarget::Release(v10);
  return v12;
}
