/*
 * XREFs of ?CompareIDs@CLayoutFolder@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z @ 0x69B137B0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHILCloneFirst@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU_ITEMID_CHILD@@@Z @ 0x6990425E (-SHILCloneFirst@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU_ITEMID_CHILD@@@Z.c)
 *     ?CompareIDsImpl@@YGJPAUIShellFolder2@@JPBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x69AF2611 (-CompareIDsImpl@@YGJPAUIShellFolder2@@JPBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?_CompareIDListAllNamedProperties@CLayoutFolder@@AAEJPBU_ITEMIDLIST_RELATIVE@@0@Z @ 0x69B15212 (-_CompareIDListAllNamedProperties@CLayoutFolder@@AAEJPBU_ITEMIDLIST_RELATIVE@@0@Z.c)
 *     ?_CompareIDListProperty@CLayoutFolder@@AAEJABU_tagpropertykey@@PBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x69B153B2 (-_CompareIDListProperty@CLayoutFolder@@AAEJABU_tagpropertykey@@PBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     _ILCompareRelIDs@16 @ 0x69CB31FB (_ILCompareRelIDs@16.c)
 */

int __stdcall CLayoutFolder::CompareIDs(
        CLayoutFolder *this,
        int a2,
        struct IShellFolder2 *a3,
        struct IShellFolder2 *a4)
{
  int v4; // esi
  int v5; // eax
  CLayoutFolder *v6; // ecx
  CLayoutFolder *v7; // ecx
  CLayoutFolder *v8; // ecx
  CLayoutFolder *v9; // ecx
  const struct _ITEMIDLIST_RELATIVE *v11; // [esp+0h] [ebp-18h]
  const struct _ITEMIDLIST_RELATIVE *v12; // [esp+4h] [ebp-14h]
  LPVOID pv; // [esp+10h] [ebp-8h] BYREF
  struct _ITEMIDLIST_RELATIVE *v14; // [esp+14h] [ebp-4h] BYREF

  v4 = -2147024809;
  if ( !a3 )
    return v4;
  if ( !a4 )
    return v4;
  v5 = 0;
  if ( !LOWORD(a3->lpVtbl) || !LOWORD(a4->lpVtbl) )
    return v4;
  if ( a3 == a4 )
    return v5;
  if ( (a2 & 0x90000000) == 0 )
    return CompareIDsImpl(a2, this != (CLayoutFolder *)20 ? this : 0, a3, a4, v11, v12);
  v4 = SHILCloneFirst((unsigned __int16 *)a3, (int *)&v14);
  if ( v4 >= 0 )
  {
    v4 = SHILCloneFirst((unsigned __int16 *)a4, (int *)&pv);
    if ( v4 >= 0 )
    {
      v4 = CLayoutFolder::_CompareIDListProperty(v6, &PKEY_InternalName, v14, (const struct _ITEMIDLIST_RELATIVE *)pv);
      if ( !v4 )
      {
        v4 = CLayoutFolder::_CompareIDListAllNamedProperties(v7, v14, (const struct _ITEMIDLIST_RELATIVE *)pv);
        if ( !v4
          && (a2 >= 0
           || (v4 = CLayoutFolder::_CompareIDListProperty(
                      v8,
                      &PKEY_ItemNameDisplay,
                      v14,
                      (const struct _ITEMIDLIST_RELATIVE *)pv)) == 0
           && (v4 = CLayoutFolder::_CompareIDListProperty(
                      v9,
                      &PKEY_IconPath,
                      v14,
                      (const struct _ITEMIDLIST_RELATIVE *)pv)) == 0) )
        {
          v4 = ILCompareRelIDs(this != (CLayoutFolder *)20 ? this : 0, a3, a4, a2);
        }
      }
      CoTaskMemFree(pv);
    }
    CoTaskMemFree(v14);
  }
  return v4;
}
