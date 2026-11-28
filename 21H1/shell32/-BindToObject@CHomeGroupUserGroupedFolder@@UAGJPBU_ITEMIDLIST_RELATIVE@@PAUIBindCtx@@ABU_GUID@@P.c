/*
 * XREFs of ?BindToObject@CHomeGroupUserGroupedFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69C466D0
 * Callers:
 *     ?BindToObject@CHomeGroupUserGroupedFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69C466D0 (-BindToObject@CHomeGroupUserGroupedFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@P.c)
 *     ?BindToStorage@CHomeGroupUserGroupedFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69C467E0 (-BindToStorage@CHomeGroupUserGroupedFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHILCloneFirst@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU_ITEMID_CHILD@@@Z @ 0x6990425E (-SHILCloneFirst@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU_ITEMID_CHILD@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?BindToObject@CHomeGroupUserGroupedFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69C466D0 (-BindToObject@CHomeGroupUserGroupedFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@P.c)
 *     ?_EnsureDelegateFolder@CHomeGroupUserGroupedFolder@@AAEJXZ @ 0x69C4929D (-_EnsureDelegateFolder@CHomeGroupUserGroupedFolder@@AAEJXZ.c)
 */

int __stdcall CHomeGroupUserGroupedFolder::BindToObject(
        struct _ITEMID_CHILD **this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        struct IBindCtx *a3,
        const struct _GUID *a4,
        void **a5)
{
  int v5; // edi
  int v6; // eax
  bool v7; // zf
  _WORD *v8; // eax
  int (__thiscall *v9)(_DWORD, struct _ITEMID_CHILD *, const struct _ITEMIDLIST_RELATIVE *, struct IBindCtx *, const struct _GUID *, void **); // ecx
  LPVOID pv; // [esp+18h] [ebp-10h] BYREF
  unsigned int v12; // [esp+1Ch] [ebp-Ch]
  void *v13; // [esp+20h] [ebp-8h] BYREF

  *a5 = 0;
  v5 = SHILCloneFirst((unsigned __int16 *)a2, (int *)&pv);
  if ( v5 >= 0 )
  {
    v6 = *(unsigned __int16 *)a2;
    v7 = (const struct _ITEMIDLIST_RELATIVE *)((char *)a2 + v6) == 0;
    v8 = (_WORD *)((char *)a2 + v6);
    v12 = (unsigned int)v8;
    if ( v7 || !*v8 )
    {
      v5 = CHomeGroupUserGroupedFolder::_EnsureDelegateFolder((struct _GUID *)(this - 3));
      if ( v5 >= 0 )
      {
        v9 = *(int (__thiscall **)(_DWORD, struct _ITEMID_CHILD *, const struct _ITEMIDLIST_RELATIVE *, struct IBindCtx *, const struct _GUID *, void **))(*(_DWORD *)this[14] + 20);
        v5 = v9(v9, this[14], a2, a3, a4, a5);
      }
    }
    else
    {
      v5 = CHomeGroupUserGroupedFolder::BindToObject(
             (CHomeGroupUserGroupedFolder *)this,
             (const struct _ITEMIDLIST_RELATIVE *)pv,
             0,
             &_GUID_000214e6_0000_0000_c000_000000000046,
             &v13);
      if ( v5 >= 0 )
      {
        v5 = (*(int (__thiscall **)(_DWORD, void *, unsigned int, struct IBindCtx *, const struct _GUID *, void **))(*(_DWORD *)v13 + 20))(
               *(_DWORD *)(*(_DWORD *)v13 + 20),
               v13,
               v12,
               a3,
               a4,
               a5);
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
      }
    }
    CoTaskMemFree(pv);
  }
  return v5;
}
