/*
 * XREFs of ?_MatchNode@CIDLTree@@IAEPAVCIDLNode@@PBU_ITEMIDLIST_ABSOLUTE@@PAW4IDLDATAF@@@Z @ 0x69944FB1
 * Callers:
 *     ?RemoveAliasedRealLocationsListIfUnused@CChangeNotify@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69945007 (-RemoveAliasedRealLocationsListIfUnused@CChangeNotify@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?MatchOne@CIDLTree@@QAEJW4IDLDATAF@@PBU_ITEMIDLIST_ABSOLUTE@@PAHPAPAU3@@Z @ 0x69AB0608 (-MatchOne@CIDLTree@@QAEJW4IDLDATAF@@PBU_ITEMIDLIST_ABSOLUTE@@PAHPAPAU3@@Z.c)
 * Callees:
 *     ?GetNode@CIDLNode@@IAEJHPBU_ITEMIDLIST_RELATIVE@@PAPAV1@PAW4IDLDATAF@@@Z @ 0x699426F0 (-GetNode@CIDLNode@@IAEJHPBU_ITEMIDLIST_RELATIVE@@PAPAV1@PAW4IDLDATAF@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

struct CIDLNode *__thiscall CIDLTree::_MatchNode(
        CIDLNode **this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        enum IDLDATAF *a3)
{
  struct CIDLNode *v3; // esi
  struct CIDLNode *v5; // [esp+8h] [ebp-Ch] BYREF
  int v6; // [esp+Ch] [ebp-8h] BYREF

  v3 = 0;
  if ( CIDLNode::GetNode(this, 0, a2, &v5, (enum IDLDATAF *)&v6) >= 0 && (v6 & *(_DWORD *)a3) != 0 )
  {
    v3 = v5;
    *(_DWORD *)a3 = v6 & *(_DWORD *)a3 | *(_DWORD *)a3 & 0x10000008;
  }
  return v3;
}
