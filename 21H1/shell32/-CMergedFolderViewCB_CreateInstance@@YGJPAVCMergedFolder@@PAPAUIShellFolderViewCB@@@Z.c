/*
 * XREFs of ?CMergedFolderViewCB_CreateInstance@@YGJPAVCMergedFolder@@PAPAUIShellFolderViewCB@@@Z @ 0x69B62A71
 * Callers:
 *     ?CreateViewObject@CMergedFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69B62DA0 (-CreateViewObject@CMergedFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CMergedFolderViewCB@@QAE@PAVCMergedFolder@@@Z @ 0x69B62161 (--0CMergedFolderViewCB@@QAE@PAVCMergedFolder@@@Z.c)
 */

int __fastcall CMergedFolderViewCB_CreateInstance(const struct _ITEMIDLIST_ABSOLUTE **a1, _DWORD *a2)
{
  int v3; // ebx
  HANDLE ProcessHeap; // eax
  void *v5; // eax
  CMergedFolderViewCB *v6; // eax
  CMergedFolderViewCB *v7; // edi
  void *v9; // ecx
  SIZE_T v10; // [esp-4h] [ebp-34h]
  _BYTE v11[12]; // [esp+10h] [ebp-20h] BYREF
  void *lpMem; // [esp+1Ch] [ebp-14h]
  _DWORD *v13; // [esp+20h] [ebp-10h]
  int v14; // [esp+2Ch] [ebp-4h]

  v13 = a2;
  *a2 = 0;
  v3 = -2147024882;
  LODWORD(v10) = 44;
  ProcessHeap = GetProcessHeap();
  v5 = HeapAlloc(ProcessHeap, 8u, v10);
  if ( !v5 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v11);
    _CxxThrowException(v9, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  lpMem = v5;
  v6 = CMergedFolderViewCB::CMergedFolderViewCB((CMergedFolderViewCB *)v5, a1);
  v14 = -1;
  v7 = v6;
  if ( v6 )
  {
    v3 = (**(int (__thiscall ***)(_DWORD, CMergedFolderViewCB *, GUID *, _DWORD *))v6)(
           **(_DWORD **)v6,
           v6,
           &_GUID_2047e320_f2a9_11ce_ae65_08002b2e1262,
           v13);
    (*(void (__thiscall **)(_DWORD, CMergedFolderViewCB *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
  }
  return v3;
}
