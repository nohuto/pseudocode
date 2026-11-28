/*
 * XREFs of ?RemoveClient@CChangeNotify@@QAEJPBU_ITEMIDLIST_ABSOLUTE@@HPAVCCollapsingClient@@@Z @ 0x69945EF8
 * Callers:
 *     ?Deregister@CAnyAlias@@UAEHXZ @ 0x698D1AC0 (-Deregister@CAnyAlias@@UAEHXZ.c)
 *     ?Deregister@CRegisteredClient@@UAEHXZ @ 0x69946520 (-Deregister@CRegisteredClient@@UAEHXZ.c)
 * Callees:
 *     ?GetNode@CIDLNode@@IAEJHPBU_ITEMIDLIST_RELATIVE@@PAPAV1@PAW4IDLDATAF@@@Z @ 0x699426F0 (-GetNode@CIDLNode@@IAEJHPBU_ITEMIDLIST_RELATIVE@@PAPAV1@PAW4IDLDATAF@@@Z.c)
 *     ?RemoveAliasedRealLocationsListIfUnused@CChangeNotify@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69945007 (-RemoveAliasedRealLocationsListIfUnused@CChangeNotify@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_RemoveData@CIDLNode@@IAEJH@Z @ 0x6994516C (-_RemoveData@CIDLNode@@IAEJH@Z.c)
 *     ?ReleaseInterruptSource@CChangeNotify@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x699454E9 (-ReleaseInterruptSource@CChangeNotify@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CChangeNotify::RemoveClient(
        CChangeNotify *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        int a3,
        struct CCollapsingClient *a4)
{
  int v5; // esi
  CIDLNode **v6; // ecx
  CIDLNode *v8; // [esp+Ch] [ebp-8h] BYREF

  v5 = 0;
  v6 = (CIDLNode **)*((_DWORD *)this + 5);
  if ( v6 )
  {
    if ( CIDLNode::GetNode(v6, 0, a2, &v8, 0) < 0 )
      v5 = -2147418113;
    else
      v5 = CIDLNode::_RemoveData(v8, (int)a4);
    if ( a3 )
      CChangeNotify::ReleaseInterruptSource((CIDLNode **)this, a2);
    if ( v5 >= 0 )
      CChangeNotify::RemoveAliasedRealLocationsListIfUnused((CIDLNode ***)this, a2);
  }
  return v5;
}
