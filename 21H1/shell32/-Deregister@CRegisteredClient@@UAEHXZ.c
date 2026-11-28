/*
 * XREFs of ?Deregister@CRegisteredClient@@UAEHXZ @ 0x69946520
 * Callers:
 *     ?_DeregisterClientByID@CChangeNotify@@AAEHIKK@Z @ 0x69946552 (-_DeregisterClientByID@CChangeNotify@@AAEHIKK@Z.c)
 * Callees:
 *     ?ActivateAliases@CChangeNotify@@QAEXHPBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x6993A232 (-ActivateAliases@CChangeNotify@@QAEXHPBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?RemoveClient@CChangeNotify@@QAEJPBU_ITEMIDLIST_ABSOLUTE@@HPAVCCollapsingClient@@@Z @ 0x69945EF8 (-RemoveClient@CChangeNotify@@QAEJPBU_ITEMIDLIST_ABSOLUTE@@HPAVCCollapsingClient@@@Z.c)
 */

int __thiscall CRegisteredClient::Deregister(CRegisteredClient *this)
{
  int v2; // edi

  v2 = 0;
  if ( CChangeNotify::RemoveClient(
         *((CChangeNotify **)this + 7),
         *((const struct _ITEMIDLIST_ABSOLUTE **)this + 1),
         *((_DWORD *)this + 13),
         this) >= 0 )
  {
    CChangeNotify::ActivateAliases(
      *((CChangeNotify **)this + 7),
      0,
      *((const struct _ITEMIDLIST_ABSOLUTE **)this + 1),
      *((_DWORD *)this + 5));
    return 1;
  }
  return v2;
}
