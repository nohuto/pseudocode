/*
 * XREFs of ?BindToObject@CDelegateFolderBaseNoUI@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69CBA4E0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _ILGetNext@4 @ 0x698EE3D0 (_ILGetNext@4.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?SHILCloneFirst@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU_ITEMID_CHILD@@@Z @ 0x6990425E (-SHILCloneFirst@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU_ITEMID_CHILD@@@Z.c)
 *     ?GetPropertyStorageFromIDList@?$CItemIDFactory@UDELEGATEBASEITEM@@$0CDKDNPNF@@@SGJPBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z @ 0x69CBAA47 (-GetPropertyStorageFromIDList@-$CItemIDFactory@UDELEGATEBASEITEM@@$0CDKDNPNF@@@SGJPBU_ITEMIDLIST.c)
 *     ?_CreateAndInit@CDelegateFolderBaseNoUI@@AAEJPBU_ITEMID_CHILD@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69CBAEB1 (-_CreateAndInit@CDelegateFolderBaseNoUI@@AAEJPBU_ITEMID_CHILD@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z.c)
 */

int __stdcall CDelegateFolderBaseNoUI::BindToObject(
        CDelegateFolderBaseNoUI *this,
        ITEMIDLIST *pidl,
        struct IBindCtx *a3,
        const struct _GUID *a4,
        void **a5)
{
  LPITEMIDLIST v5; // eax
  int v6; // edi
  const struct _GUID *v9; // [esp+0h] [ebp-18h]
  const struct _GUID *v10; // [esp+4h] [ebp-14h]
  unsigned int v11; // [esp+Ch] [ebp-Ch]
  LPVOID pv; // [esp+10h] [ebp-8h] BYREF
  void *v13; // [esp+14h] [ebp-4h] BYREF

  *a5 = 0;
  v5 = ILGetNext(pidl);
  v11 = (unsigned int)v5;
  if ( v5 && v5->mkid.cb )
  {
    v6 = SHILCloneFirst(&pidl->mkid.cb, (int *)&pv);
    if ( v6 >= 0 )
    {
      v6 = CDelegateFolderBaseNoUI::_CreateAndInit(
             (CDelegateFolderBaseNoUI *)((char *)this - 4),
             (const struct _ITEMID_CHILD *)pv,
             a3,
             &_GUID_000214e6_0000_0000_c000_000000000046,
             &v13);
      if ( v6 >= 0 )
      {
        v6 = (*(int (__thiscall **)(_DWORD, void *, unsigned int, struct IBindCtx *, const struct _GUID *, void **))(*(_DWORD *)v13 + 20))(
               *(_DWORD *)(*(_DWORD *)v13 + 20),
               v13,
               v11,
               a3,
               a4,
               a5);
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
      }
      CoTaskMemFree(pv);
    }
  }
  else if ( IsEqualGUID(v9, v10) )
  {
    return CItemIDFactory<DELEGATEBASEITEM,597942229>::GetPropertyStorageFromIDList(pidl, a4, a5);
  }
  else
  {
    return CDelegateFolderBaseNoUI::_CreateAndInit(
             (CDelegateFolderBaseNoUI *)((char *)this - 4),
             (const struct _ITEMID_CHILD *)pidl,
             a3,
             a4,
             a5);
  }
  return v6;
}
