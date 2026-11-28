/*
 * XREFs of ?MatchOne@CIDLTree@@QAEJW4IDLDATAF@@PBU_ITEMIDLIST_ABSOLUTE@@PAHPAPAU3@@Z @ 0x69AB0608
 * Callers:
 *     ?FoundItem@CExplorerBrowser@@UAGJPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z @ 0x69AAF450 (-FoundItem@CExplorerBrowser@@UAGJPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z.c)
 *     ?_AddFolder@CResultsFolder@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PAKPAUIShellFolder@@@Z @ 0x69BB42BD (-_AddFolder@CResultsFolder@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PAKPAUIShellFolder@@@Z.c)
 * Callees:
 *     ?Next@CIDLMatchMany@@QAEJPAHPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x6993C2C0 (-Next@CIDLMatchMany@@QAEJPAHPAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?Destroy@?$CDPA_Base@VCIDLNode@@V?$CTContainer_PolicyUnOwned@VCIDLNode@@@@@@QAEHXZ @ 0x699443DA (-Destroy@-$CDPA_Base@VCIDLNode@@V-$CTContainer_PolicyUnOwned@VCIDLNode@@@@@@QAEHXZ.c)
 *     ?_MatchNode@CIDLTree@@IAEPAVCIDLNode@@PBU_ITEMIDLIST_ABSOLUTE@@PAW4IDLDATAF@@@Z @ 0x69944FB1 (-_MatchNode@CIDLTree@@IAEPAVCIDLNode@@PBU_ITEMIDLIST_ABSOLUTE@@PAW4IDLDATAF@@@Z.c)
 *     ??0CIDLMatchMany@@QAE@W4IDLDATAF@@PAVCIDLNode@@@Z @ 0x69945F6B (--0CIDLMatchMany@@QAE@W4IDLDATAF@@PAVCIDLNode@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CIDLTree::MatchOne(CIDLNode **this, int a2, struct _ITEMIDLIST_ABSOLUTE *a3, int *a4, int a5)
{
  int v5; // esi
  struct CIDLNode *matched; // eax
  CIDLMatchMany *v7; // ecx
  _DWORD v9[4]; // [esp+8h] [ebp-1Ch] BYREF
  HDPA v10; // [esp+18h] [ebp-Ch] BYREF
  int v11; // [esp+1Ch] [ebp-8h] BYREF

  v5 = -2147467259;
  v11 = a2;
  matched = CIDLTree::_MatchNode(this, a3, (enum IDLDATAF *)&v11);
  if ( matched )
  {
    CIDLMatchMany::CIDLMatchMany(v9, v11, (int)matched);
    v5 = CIDLMatchMany::Next(v7, a4, (struct _ITEMIDLIST_ABSOLUTE **)v7);
    CDPA_Base<CIDLNode,CTContainer_PolicyUnOwned<CIDLNode>>::Destroy(&v10);
    if ( v10 )
      CDPA_Base<CIDLNode,CTContainer_PolicyUnOwned<CIDLNode>>::Destroy(&v10);
  }
  return v5;
}
