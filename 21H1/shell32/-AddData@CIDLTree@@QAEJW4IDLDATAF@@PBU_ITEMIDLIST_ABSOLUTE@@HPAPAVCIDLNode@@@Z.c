/*
 * XREFs of ?AddData@CIDLTree@@QAEJW4IDLDATAF@@PBU_ITEMIDLIST_ABSOLUTE@@HPAPAVCIDLNode@@@Z @ 0x69AAEEB0
 * Callers:
 *     ?FoundItem@CFillIDLTreeWalkCB@@UAGJPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z @ 0x69AAF5F0 (-FoundItem@CFillIDLTreeWalkCB@@UAGJPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z.c)
 *     ?_AddFolder@CResultsFolder@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PAKPAUIShellFolder@@@Z @ 0x69BB42BD (-_AddFolder@CResultsFolder@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PAKPAUIShellFolder@@@Z.c)
 * Callees:
 *     ?GetNode@CIDLNode@@IAEJHPBU_ITEMIDLIST_RELATIVE@@PAPAV1@PAW4IDLDATAF@@@Z @ 0x699426F0 (-GetNode@CIDLNode@@IAEJHPBU_ITEMIDLIST_RELATIVE@@PAPAV1@PAW4IDLDATAF@@@Z.c)
 *     ?_AddData@CIDLNode@@IAEJW4IDLDATAF@@H@Z @ 0x69960D4F (-_AddData@CIDLNode@@IAEJW4IDLDATAF@@H@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CIDLTree::AddData(
        CIDLNode **this,
        int a2,
        struct _ITEMIDLIST_RELATIVE *a3,
        int a4,
        struct CIDLNode **a5)
{
  int v5; // edi
  struct CIDLNode *v7; // [esp+8h] [ebp-8h] BYREF

  if ( a5 )
    *a5 = 0;
  v5 = -2147418113;
  if ( CIDLNode::GetNode(this, 1, a3, &v7, 0) >= 0 )
  {
    v5 = CIDLNode::_AddData(v7, a2, a4);
    if ( v5 >= 0 )
    {
      if ( a5 )
        *a5 = v7;
    }
  }
  return v5;
}
