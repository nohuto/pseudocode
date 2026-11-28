/*
 * XREFs of ?RemoveAliasedRealLocationsListIfUnused@CChangeNotify@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69945007
 * Callers:
 *     ?Deregister@CAnyAlias@@UAEHXZ @ 0x698D1AC0 (-Deregister@CAnyAlias@@UAEHXZ.c)
 *     ?RemoveClient@CChangeNotify@@QAEJPBU_ITEMIDLIST_ABSOLUTE@@HPAVCCollapsingClient@@@Z @ 0x69945EF8 (-RemoveClient@CChangeNotify@@QAEJPBU_ITEMIDLIST_ABSOLUTE@@HPAVCCollapsingClient@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Next@CIDLMatchMany@@QAEJPAHPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x6993C2C0 (-Next@CIDLMatchMany@@QAEJPAHPAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?Destroy@?$CDPA_Base@VCIDLNode@@V?$CTContainer_PolicyUnOwned@VCIDLNode@@@@@@QAEHXZ @ 0x699443DA (-Destroy@-$CDPA_Base@VCIDLNode@@V-$CTContainer_PolicyUnOwned@VCIDLNode@@@@@@QAEHXZ.c)
 *     ?_MatchNode@CIDLTree@@IAEPAVCIDLNode@@PBU_ITEMIDLIST_ABSOLUTE@@PAW4IDLDATAF@@@Z @ 0x69944FB1 (-_MatchNode@CIDLTree@@IAEPAVCIDLNode@@PBU_ITEMIDLIST_ABSOLUTE@@PAW4IDLDATAF@@@Z.c)
 *     ?RemoveData@CIDLTree@@QAEJPBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x69945126 (-RemoveData@CIDLTree@@QAEJPBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ??0CIDLMatchMany@@QAE@W4IDLDATAF@@PAVCIDLNode@@@Z @ 0x69945F6B (--0CIDLMatchMany@@QAE@W4IDLDATAF@@PAVCIDLNode@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CChangeNotify::RemoveAliasedRealLocationsListIfUnused(
        CIDLNode ***this,
        const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  struct CIDLNode *matched; // eax
  int v4; // edi
  CIDLNode **v5; // ecx
  struct CIDLNode *v6; // eax
  CIDLMatchMany *v7; // ecx
  int v8; // esi
  void *v9; // edi
  void *v10; // [esp+14h] [ebp-20h] BYREF
  struct _ITEMIDLIST_ABSOLUTE **v11; // [esp+18h] [ebp-1Ch] BYREF
  _DWORD v12[4]; // [esp+1Ch] [ebp-18h] BYREF
  HDPA v13; // [esp+2Ch] [ebp-8h] BYREF

  v11 = (struct _ITEMIDLIST_ABSOLUTE **)1;
  matched = CIDLTree::_MatchNode(this[5], a2, (enum IDLDATAF *)&v11);
  if ( !matched )
    goto LABEL_5;
  v13 = 0;
  v12[3] = 0;
  v12[1] = matched;
  v12[2] = (char *)matched + 20;
  v12[0] = v11;
  v4 = CIDLMatchMany::Next((CIDLMatchMany *)v12, (int *)&v10, v11);
  CDPA_Base<CIDLNode,CTContainer_PolicyUnOwned<CIDLNode>>::Destroy(&v13);
  if ( v13 )
    CDPA_Base<CIDLNode,CTContainer_PolicyUnOwned<CIDLNode>>::Destroy(&v13);
  if ( v4 < 0 )
  {
LABEL_5:
    v5 = this[5];
    v10 = 0;
    v11 = (struct _ITEMIDLIST_ABSOLUTE **)268435457;
    v6 = CIDLTree::_MatchNode(v5, a2, (enum IDLDATAF *)&v11);
    if ( v6 )
    {
      CIDLMatchMany::CIDLMatchMany(v12, v11, v6);
      v8 = CIDLMatchMany::Next(v7, (int *)&v10, (struct _ITEMIDLIST_ABSOLUTE **)v7);
      CDPA_Base<CIDLNode,CTContainer_PolicyUnOwned<CIDLNode>>::Destroy(&v13);
      if ( v13 )
        CDPA_Base<CIDLNode,CTContainer_PolicyUnOwned<CIDLNode>>::Destroy(&v13);
      if ( v8 >= 0 )
      {
        v9 = v10;
        if ( v10 )
        {
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 4))(*(_DWORD *)(*(_DWORD *)v10 + 4), v10);
          if ( CIDLTree::RemoveData((CIDLTree *)this[5], a2, (int)v9) >= 0 )
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
        }
      }
    }
  }
}
