/*
 * XREFs of ?GetDetailsEx@CLayoutFolder@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z @ 0x69B13B90
 * Callers:
 *     <none>
 * Callees:
 *     ?InitVariantFromString@@YGJPBGPAUtagVARIANT@@@Z @ 0x698AA8A6 (-InitVariantFromString@@YGJPBGPAUtagVARIANT@@@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetClassID@CLayoutFolder@@UAGJPAU_GUID@@@Z @ 0x69B13B10 (-GetClassID@CLayoutFolder@@UAGJPAU_GUID@@@Z.c)
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UNSITEM@@$0LOOLOOAA@@@SGJPBU_ITEMIDLIST_RELATIVE@@ABU_tagpropertykey@@PAUtagVARIANT@@@Z @ 0x69B141D4 (-GetPropertyFromIDList@-$CItemIDFactory@UNSITEM@@$0LOOLOOAA@@@SGJPBU_ITEMIDLIST_RELA_ea_69B141D4.c)
 */

HRESULT __stdcall CLayoutFolder::GetDetailsEx(
        CLayoutFolder *this,
        const struct _ITEMID_CHILD *a2,
        const struct _tagpropertykey *a3,
        struct tagVARIANT *pVar)
{
  int PropertyFromIDList; // edi
  DWORD pid; // edx
  const OLECHAR *v7; // ecx
  const struct _GUID *v9; // [esp+0h] [ebp-28h]
  const struct _GUID *v10; // [esp+4h] [ebp-24h]
  struct _GUID pv; // [esp+14h] [ebp-14h] BYREF

  PropertyFromIDList = CItemIDFactory<NSITEM,3203132928>::GetPropertyFromIDList(pVar);
  if ( PropertyFromIDList < 0 )
  {
    pid = a3->pid;
    if ( pid == 6 )
    {
      if ( IsEqualGUID(v9, v10) )
      {
        CLayoutFolder::GetClassID((CLayoutFolder *)((char *)this - 4), &pv);
        return InitVariantFromBuffer(&pv, 0x10u, pVar);
      }
    }
    else
    {
      switch ( pid )
      {
        case 5u:
          if ( !IsEqualGUID(v9, v10) )
            return PropertyFromIDList;
          v7 = (const OLECHAR *)*((_DWORD *)this + 141);
          break;
        case 2u:
          if ( !IsEqualGUID(v9, v10) )
            return PropertyFromIDList;
          v7 = (const OLECHAR *)*((_DWORD *)this + 142);
          break;
        case 4u:
          if ( !IsEqualGUID(v9, v10) )
            return PropertyFromIDList;
          v7 = (const OLECHAR *)*((_DWORD *)this + 143);
          break;
        default:
          if ( pid != 3 || !IsEqualGUID(v9, v10) )
            return PropertyFromIDList;
          v7 = (const OLECHAR *)*((_DWORD *)this + 144);
          break;
      }
      if ( v7 )
        return InitVariantFromString(v7, (int)pVar);
    }
  }
  return PropertyFromIDList;
}
