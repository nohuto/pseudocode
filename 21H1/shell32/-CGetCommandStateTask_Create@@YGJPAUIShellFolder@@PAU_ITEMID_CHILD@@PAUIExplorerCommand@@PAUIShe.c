/*
 * XREFs of ?CGetCommandStateTask_Create@@YGJPAUIShellFolder@@PAU_ITEMID_CHILD@@PAUIExplorerCommand@@PAUIShellItemArray@@PAUIUnknown@@ABU_GUID@@PAUHWND__@@IPAPAUIFrameWorkItem@@@Z @ 0x69B60E7C
 * Callers:
 *     ?_UpdateButton@CCommandModuleInner@@AAEJPAUIShellFolder@@PAU_ITEMID_CHILD@@PAUIShellItemArray@@PAH33@Z @ 0x698C7591 (-_UpdateButton@CCommandModuleInner@@AAEJPAUIShellFolder@@PAU_ITEMID_CHILD@@PAUIShellItemArray@@P.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??0CFrameWorkItem@@QAE@XZ @ 0x698AFA77 (--0CFrameWorkItem@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?SetData@CGetCommandStateTask@@AAEJPAUIShellFolder@@PAU_ITEMID_CHILD@@PAUIExplorerCommand@@PAUIShellItemArray@@PAUIUnknown@@ABU_GUID@@PAUHWND__@@I@Z @ 0x69B615D6 (-SetData@CGetCommandStateTask@@AAEJPAUIShellFolder@@PAU_ITEMID_CHILD@@PAUIExplorerCommand@@PAUIS.c)
 */

int __userpurge CGetCommandStateTask_Create@<eax>(
        struct _ITEMID_CHILD *a1@<edx>,
        struct IExplorerCommand *a2,
        struct IShellItemArray *a3,
        struct IUnknown *a4,
        struct _GUID *a5,
        HWND a6,
        const struct _GUID *a7,
        HWND a8,
        unsigned int a9,
        struct IFrameWorkItem **a10)
{
  HANDLE ProcessHeap; // eax
  CFrameWorkItem *v12; // eax
  CFrameWorkItem *v13; // edi
  struct IShellFolder *v14; // ecx
  int v15; // ebx
  void *v17; // ecx
  SIZE_T v18; // [esp-4h] [ebp-30h]
  size_t v19; // [esp-4h] [ebp-30h]
  char v20[12]; // [esp+10h] [ebp-1Ch] BYREF
  void *lpMem; // [esp+1Ch] [ebp-10h]
  int v22; // [esp+28h] [ebp-4h]

  LODWORD(v18) = 92;
  *(_DWORD *)a8 = 0;
  ProcessHeap = GetProcessHeap();
  v12 = (CFrameWorkItem *)HeapAlloc(ProcessHeap, 8u, v18);
  v13 = v12;
  if ( !v12 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v20);
    _CxxThrowException(v17, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  lpMem = v12;
  LODWORD(v19) = 92;
  memset(v12, 0, v19);
  CFrameWorkItem::CFrameWorkItem(v13);
  v22 = -1;
  *(_DWORD *)v13 = &CGetCommandStateTask::`vftable';
  *((_DWORD *)v13 + 13) = 0;
  *((_DWORD *)v13 + 14) = 0;
  v15 = CGetCommandStateTask::SetData(v13, v14, a1, a2, a3, a4, a5, a6, (unsigned int)a7);
  if ( v15 >= 0 )
    v15 = (**(int (__thiscall ***)(_DWORD, CFrameWorkItem *, GUID *, HWND))v13)(
            **(_DWORD **)v13,
            v13,
            &_GUID_7c32fa17_30a4_42d5_b7da_ffe8fcfcce45,
            a8);
  (*(void (__thiscall **)(_DWORD, CFrameWorkItem *))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
  return v15;
}
