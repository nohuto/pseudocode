/*
 * XREFs of ?_GetDeletedSize@CBitBucket@@AAE_KPBU_ITEMID_CHILD@@@Z @ 0x69AF52F1
 * Callers:
 *     ?CompareIDs@CBitBucket@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z @ 0x69AF24F0 (-CompareIDs@CBitBucket@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z.c)
 *     ?GetDetailsEx@CBitBucket@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z @ 0x69AF3080 (-GetDetailsEx@CBitBucket@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z.c)
 *     ?_FileProperties@CBitBucket@@AAEXPAUIDataObject@@@Z @ 0x69AF4E5C (-_FileProperties@CBitBucket@@AAEXPAUIDataObject@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?UnInitDeletedItem@@YGXPAUtagDELETEDITEM@@@Z @ 0x69A608EA (-UnInitDeletedItem@@YGXPAUtagDELETEDITEM@@@Z.c)
 *     ?_ValidateItem@CBitBucket@@CGJPBU_ITEMIDLIST_RELATIVE@@PAPAUtagDELETEDITEM@@@Z @ 0x69AF5C06 (-_ValidateItem@CBitBucket@@CGJPBU_ITEMIDLIST_RELATIVE@@PAPAUtagDELETEDITEM@@@Z.c)
 */

int __thiscall CBitBucket::_GetDeletedSize(CBitBucket *this, const struct _ITEMID_CHILD *a2)
{
  int v2; // edi
  const struct _ITEMIDLIST_RELATIVE *v4; // [esp+0h] [ebp-24h]
  struct tagDELETEDITEM **v5; // [esp+4h] [ebp-20h]

  v2 = 0;
  if ( CBitBucket::_ValidateItem(v4, v5) >= 0 )
  {
    v2 = MEMORY[0];
    UnInitDeletedItem(0);
  }
  CoTaskMemFree(0);
  return v2;
}
