/*
 * XREFs of ?CLayoutFolderCB_CreateInstance@@YGJPAVCLayoutFolder@@PBU_ITEMIDLIST_ABSOLUTE@@ABU_GUID@@PBGPAPAUIShellFolderViewCB@@@Z @ 0x69B136AB
 * Callers:
 *     ?CreateViewObject@CLayoutFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69B13910 (-CreateViewObject@CLayoutFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHSysAllocString@@YGJPBGPAPAG@Z @ 0x699672CE (-SHSysAllocString@@YGJPBGPAPAG@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CLayoutFolderCB@@QAE@PAVCLayoutFolder@@PBU_ITEMIDLIST_ABSOLUTE@@ABU_GUID@@@Z @ 0x69B13206 (--0CLayoutFolderCB@@QAE@PAVCLayoutFolder@@PBU_ITEMIDLIST_ABSOLUTE@@ABU_GUID@@@Z.c)
 */

int __userpurge CLayoutFolderCB_CreateInstance@<eax>(
        const struct _ITEMIDLIST_ABSOLUTE *a1@<edx>,
        struct CLayoutFolder *a2@<ecx>,
        struct _GUID *a3,
        const OLECHAR *a4,
        const struct _GUID *a5,
        const unsigned __int16 *a6,
        struct IShellFolderViewCB **a7)
{
  int v9; // ebx
  HANDLE ProcessHeap; // eax
  CLayoutFolderCB *v11; // eax
  CLayoutFolderCB *v12; // eax
  CLayoutFolderCB *v13; // edi
  void *v15; // ecx
  SIZE_T v16; // [esp-4h] [ebp-20h]
  char v17[16]; // [esp+Ch] [ebp-10h] BYREF

  a5->Data1 = 0;
  LODWORD(v16) = 64;
  v9 = -2147024882;
  ProcessHeap = GetProcessHeap();
  v11 = (CLayoutFolderCB *)HeapAlloc(ProcessHeap, 8u, v16);
  if ( !v11 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v17);
    _CxxThrowException(v15, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v12 = CLayoutFolderCB::CLayoutFolderCB(v11, a2, a1, a3);
  v13 = v12;
  if ( v12 )
  {
    v9 = SHSysAllocString(a4, (BSTR *)v12 + 14);
    if ( v9 >= 0 )
      v9 = (**(int (__thiscall ***)(_DWORD, CLayoutFolderCB *, GUID *, const struct _GUID *))v13)(
             **(_DWORD **)v13,
             v13,
             &_GUID_2047e320_f2a9_11ce_ae65_08002b2e1262,
             a5);
    (*(void (__thiscall **)(_DWORD, CLayoutFolderCB *))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
  }
  return v9;
}
