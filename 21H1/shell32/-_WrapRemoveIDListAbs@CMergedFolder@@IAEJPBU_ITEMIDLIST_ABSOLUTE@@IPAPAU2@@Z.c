/*
 * XREFs of ?_WrapRemoveIDListAbs@CMergedFolder@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@IPAPAU2@@Z @ 0x69B6801A
 * Callers:
 *     ?_TransformSingleNotify@CMergedFolder@@AAEJPAVCMergedFldrNamespace@@HHHPBU_ITEMIDLIST_ABSOLUTE@@PAJPAPAU3@3@Z @ 0x69B67CE4 (-_TransformSingleNotify@CMergedFolder@@AAEJPAVCMergedFldrNamespace@@HHHPBU_ITEMIDLIST_ABSOLUTE@@.c)
 * Callees:
 *     _ILFindLastID@4 @ 0x6992B970 (_ILFindLastID@4.c)
 *     _ILRemoveLastID@4 @ 0x6993B480 (_ILRemoveLastID@4.c)
 *     _ILClone@4 @ 0x6993B4C0 (_ILClone@4.c)
 *     ?_ILCombineAndFree@@YGJPAU_ITEMIDLIST_RELATIVE@@0PAPAU1@@Z @ 0x69969DC5 (-_ILCombineAndFree@@YGJPAU_ITEMIDLIST_RELATIVE@@0PAPAU1@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_WrapRemoveIDList@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@IPAPAU2@@Z @ 0x69B67FA5 (-_WrapRemoveIDList@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@IPAPAU2@@Z.c)
 */

int __thiscall CMergedFolder::_WrapRemoveIDListAbs(
        CMergedFolder *this,
        const ITEMIDLIST *pidl,
        unsigned int a3,
        struct _ITEMIDLIST_ABSOLUTE **a4)
{
  ITEMIDLIST *v4; // eax
  struct _ITEMIDLIST_ABSOLUTE *v5; // esi
  int result; // eax
  const struct _ITEMID_CHILD *ID; // eax
  struct _ITEMIDLIST_RELATIVE *v8; // [esp+0h] [ebp-18h]
  struct _ITEMIDLIST_RELATIVE **v9; // [esp+4h] [ebp-14h]
  struct _ITEMID_CHILD *v11; // [esp+10h] [ebp-8h] BYREF

  v4 = ILClone(pidl);
  v5 = (struct _ITEMIDLIST_ABSOLUTE *)v4;
  if ( v4 )
    ILRemoveLastID(v4);
  *a4 = v5;
  if ( !v5 )
    return -2147024882;
  ID = (const struct _ITEMID_CHILD *)ILFindLastID(pidl);
  result = CMergedFolder::_WrapRemoveIDList(this, ID, a3, &v11);
  if ( result >= 0 )
    return _ILCombineAndFree((ITEMIDLIST *)v11, (ITEMIDLIST *)*a4, (struct _ITEMIDLIST_RELATIVE *)a4, v8, v9);
  return result;
}
