/*
 * XREFs of ?s_CreateInstance@CHomeGroupUserGroupedViewCB@@SGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIUnknown@@PAUIShellFolderViewCB@@ABU_GUID@@PAPAX@Z @ 0x69C497F6
 * Callers:
 *     ?CreateViewObject@CHomeGroupUserGroupedFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69C46980 (-CreateViewObject@CHomeGroupUserGroupedFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ??0CHomeGroupUserGroupedViewCB@@AAE@PBU_ITEMIDLIST_ABSOLUTE@@PAUIUnknown@@PAUIShellFolderViewCB@@@Z @ 0x69C46182 (--0CHomeGroupUserGroupedViewCB@@AAE@PBU_ITEMIDLIST_ABSOLUTE@@PAUIUnknown@@PAUIShellFolderViewCB@.c)
 */

int __userpurge CHomeGroupUserGroupedViewCB::s_CreateInstance@<eax>(
        struct IUnknown *a1@<edx>,
        const struct _ITEMIDLIST_ABSOLUTE *a2@<ecx>,
        struct IShellFolderViewCB *a3,
        struct IUnknown *a4,
        struct IShellFolderViewCB *a5,
        const struct _GUID *a6,
        void **a7)
{
  CHomeGroupUserGroupedViewCB *v8; // edi
  CHomeGroupUserGroupedViewCB *v9; // eax
  int v10; // ebx

  v8 = 0;
  a5->lpVtbl = 0;
  v9 = (CHomeGroupUserGroupedViewCB *)operator new(0x30u);
  if ( v9 )
    v8 = CHomeGroupUserGroupedViewCB::CHomeGroupUserGroupedViewCB(v9, a2, a1, a3);
  if ( !v8 )
    return -2147024882;
  v10 = (**(int (__thiscall ***)(_DWORD, CHomeGroupUserGroupedViewCB *, GUID *, struct IShellFolderViewCB *))v8)(
          **(_DWORD **)v8,
          v8,
          &_GUID_2047e320_f2a9_11ce_ae65_08002b2e1262,
          a5);
  (*(void (__thiscall **)(_DWORD, CHomeGroupUserGroupedViewCB *))(*(_DWORD *)v8 + 8))(
    *(_DWORD *)(*(_DWORD *)v8 + 8),
    v8);
  return v10;
}
