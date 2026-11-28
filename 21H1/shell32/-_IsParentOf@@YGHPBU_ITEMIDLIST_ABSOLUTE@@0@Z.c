/*
 * XREFs of ?_IsParentOf@@YGHPBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x69CBC157
 * Callers:
 *     ?_CheckForReNavigateOrClose@CFSNotifyHelper@@IAEJPAUIUnknown@@JPBU_ITEMIDLIST_ABSOLUTE@@1@Z @ 0x69CBBBFF (-_CheckForReNavigateOrClose@CFSNotifyHelper@@IAEJPAUIUnknown@@JPBU_ITEMIDLIST_ABSOLUTE@@1@Z.c)
 * Callees:
 *     _ILIsParent@12 @ 0x698C4E00 (_ILIsParent@12.c)
 *     ?_SHIsRooted@@YGPBU_IDREGITEM@@PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x698E441E (-_SHIsRooted@@YGPBU_IDREGITEM@@PBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     _ILClone@4 @ 0x6993B4C0 (_ILClone@4.c)
 *     ?ILRootedFindIDList@@YGPBU_ITEMIDLIST_ABSOLUTE@@PBU1@@Z @ 0x69CBB85E (-ILRootedFindIDList@@YGPBU_ITEMIDLIST_ABSOLUTE@@PBU1@@Z.c)
 */

BOOL __fastcall _IsParentOf(const ITEMIDLIST *a1, ITEMIDLIST *a2)
{
  BOOL v4; // edi
  const ITEMIDLIST *IDList; // eax
  const ITEMIDLIST *v6; // eax
  ITEMIDLIST *v7; // esi
  const struct _ITEMIDLIST_ABSOLUTE *v9; // [esp+0h] [ebp-Ch]

  v4 = ILIsParent(a1, a2, 0);
  if ( !v4 )
  {
    if ( _SHIsRooted(a2) )
    {
      IDList = (const ITEMIDLIST *)ILRootedFindIDList(v9);
      if ( IDList )
      {
        v6 = ILClone(IDList);
        v7 = (ITEMIDLIST *)v6;
        if ( v6 )
        {
          v4 = ILIsParent(a1, v6, 0);
          CoTaskMemFree(v7);
        }
      }
    }
  }
  return v4;
}
