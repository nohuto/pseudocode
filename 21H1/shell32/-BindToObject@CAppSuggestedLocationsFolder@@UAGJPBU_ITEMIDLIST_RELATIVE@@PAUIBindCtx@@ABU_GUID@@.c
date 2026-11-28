/*
 * XREFs of ?BindToObject@CAppSuggestedLocationsFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69BA5AB0
 * Callers:
 *     ?BindToStorage@CAppSuggestedLocationsFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69BA5B80 (-BindToStorage@CAppSuggestedLocationsFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?SHILCloneFirst@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU_ITEMID_CHILD@@@Z @ 0x6990425E (-SHILCloneFirst@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU_ITEMID_CHILD@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _SHCreateRelatedItemWithParent@16 @ 0x69AD0CE0 (_SHCreateRelatedItemWithParent@16.c)
 *     ?_CreateFolderForItem@CAppSuggestedLocationsFolder@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAXPAPAU2@@Z @ 0x69BA6475 (-_CreateFolderForItem@CAppSuggestedLocationsFolder@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAXPAPAU2@.c)
 */

int __stdcall CAppSuggestedLocationsFolder::BindToObject(
        CAppSuggestedLocationsFolder *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        struct IBindCtx *a3,
        const struct _GUID *a4,
        struct IShellItem *a5)
{
  CAppSuggestedLocationsFolder *v5; // ecx
  int v6; // edi
  void *v7; // ebx
  int v8; // eax
  const struct _GUID *v10; // [esp+0h] [ebp-24h]
  const struct _GUID *v11; // [esp+4h] [ebp-20h]
  struct _ITEMID_CHILD *v12; // [esp+14h] [ebp-10h] BYREF
  LPVOID pv; // [esp+18h] [ebp-Ch] BYREF
  void *v14; // [esp+1Ch] [ebp-8h] BYREF

  v6 = SHILCloneFirst((unsigned __int16 *)a2, (int *)&v12);
  if ( v6 >= 0 )
  {
    v6 = CAppSuggestedLocationsFolder::_CreateFolderForItem(
           v5,
           v12,
           &_GUID_000214e6_0000_0000_c000_000000000046,
           &v14,
           (struct _ITEMID_CHILD **)&pv);
    if ( v6 >= 0 )
    {
      if ( IsEqualGUID(v10, v11) )
      {
        v7 = pv;
        v8 = SHCreateRelatedItemWithParent((IShellFolder *)v14, (const ITEMIDLIST *)pv, a4, a5);
      }
      else
      {
        v7 = pv;
        v8 = (*(int (__thiscall **)(_DWORD, void *, LPVOID, struct IBindCtx *, const struct _GUID *, struct IShellItem *))(*(_DWORD *)v14 + 20))(
               *(_DWORD *)(*(_DWORD *)v14 + 20),
               v14,
               pv,
               a3,
               a4,
               a5);
      }
      v6 = v8;
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v14 + 8))(*(_DWORD *)(*(_DWORD *)v14 + 8), v14);
      CoTaskMemFree(v7);
    }
    CoTaskMemFree(v12);
  }
  return v6;
}
