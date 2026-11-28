/*
 * XREFs of ?BindToObject@CResultsFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69BB2110
 * Callers:
 *     ?BindToStorage@CResultsFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69BB2220 (-BindToStorage@CResultsFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?SHILCloneFirst@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU_ITEMID_CHILD@@@Z @ 0x6990425E (-SHILCloneFirst@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU_ITEMID_CHILD@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _ILExpungeRemovedHiddenIDs@4 @ 0x69A1E8C2 (_ILExpungeRemovedHiddenIDs@4.c)
 *     _ILRemoveHiddenID@8 @ 0x69A1E908 (_ILRemoveHiddenID@8.c)
 *     _SHCreateRelatedItemWithParent@16 @ 0x69AD0CE0 (_SHCreateRelatedItemWithParent@16.c)
 *     ?QueryItemFolderInterface@CResultsFolder@@UAGJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z @ 0x69BB3A30 (-QueryItemFolderInterface@CResultsFolder@@UAGJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z.c)
 */

int __stdcall CResultsFolder::BindToObject(
        CResultsFolder *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        struct IBindCtx *a3,
        const struct _GUID *a4,
        struct IShellItem *a5)
{
  int v5; // edi
  ITEMIDLIST *v6; // esi
  const struct _GUID *v8; // [esp+0h] [ebp-20h]
  const struct _GUID *v9; // [esp+0h] [ebp-20h]
  const struct _GUID *v10; // [esp+4h] [ebp-1Ch]
  const struct _GUID *v11; // [esp+4h] [ebp-1Ch]
  LPVOID pv; // [esp+14h] [ebp-Ch] BYREF
  void *v13; // [esp+18h] [ebp-8h] BYREF

  a5->lpVtbl = 0;
  pv = a2;
  v5 = -2147024809;
  if ( a2 )
  {
    v5 = CResultsFolder::QueryItemFolderInterface(
           (CResultsFolder *)((char *)this + 16),
           a2,
           &_GUID_000214e6_0000_0000_c000_000000000046,
           &v13);
    if ( v5 >= 0 )
    {
      if ( IsEqualGUID(v8, v10) || IsEqualGUID(v9, v11) )
      {
        v5 = SHILCloneFirst((unsigned __int16 *)a2, (int *)&pv);
        if ( v5 >= 0 )
        {
          v6 = (ITEMIDLIST *)pv;
          if ( ILRemoveHiddenID(-1091633138, (const ITEMIDLIST *)pv, (const struct _ITEMIDLIST_RELATIVE *)pv) )
            ILExpungeRemovedHiddenIDs(v6, (const struct _ITEMIDLIST_RELATIVE *)v6);
          v5 = SHCreateRelatedItemWithParent((IShellFolder *)v13, v6, a4, a5);
          CoTaskMemFree(v6);
        }
      }
      else
      {
        v5 = (*(int (__thiscall **)(_DWORD, void *, LPVOID, struct IBindCtx *, const struct _GUID *, struct IShellItem *))(*(_DWORD *)v13 + 20))(
               *(_DWORD *)(*(_DWORD *)v13 + 20),
               v13,
               pv,
               a3,
               a4,
               a5);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
    }
  }
  return v5;
}
