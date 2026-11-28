/*
 * XREFs of ?OnPropertiesFetched@CStatusBarModuleInner@@QAEXABU_tagpropertykey@@PAUIPropertyStoreCache@@@Z @ 0x698F04D9
 * Callers:
 *     ?Dispatch@CGetPropertiesWorkItem@@UAGJXZ @ 0x698F0470 (-Dispatch@CGetPropertiesWorkItem@@UAGJXZ.c)
 * Callees:
 *     ?_PopulateProperties@CStatusBarModuleInner@@AAEXABU_tagpropertykey@@PAUIPropertyStoreCache@@@Z @ 0x698BFDB2 (-_PopulateProperties@CStatusBarModuleInner@@AAEXABU_tagpropertykey@@PAUIPropertyStoreCache@@@Z.c)
 *     ?_CancelOldGetPropertiesWorkItem@CStatusBarModuleInner@@AAEXXZ @ 0x698C2BD3 (-_CancelOldGetPropertiesWorkItem@CStatusBarModuleInner@@AAEXXZ.c)
 *     ?_ContainsLastSyncedProp@@YG_NPAUIPropertyStore@@@Z @ 0x698F0593 (-_ContainsLastSyncedProp@@YG_NPAUIPropertyStore@@@Z.c)
 *     ?_ClearProperties@CStatusBarModuleInner@@AAEXXZ @ 0x698F0610 (-_ClearProperties@CStatusBarModuleInner@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void __thiscall CStatusBarModuleInner::OnPropertiesFetched(
        CStatusBarModuleInner *this,
        struct IUnknown **a2,
        struct IPropertyStoreCache *a3)
{
  struct IPropertyStore *v4; // [esp+0h] [ebp-48h]
  _DWORD v5[8]; // [esp+10h] [ebp-38h] BYREF
  DirectUI::Element *v6; // [esp+30h] [ebp-18h]
  unsigned int v7[4]; // [esp+34h] [ebp-14h] BYREF
  int v8; // [esp+44h] [ebp-4h]

  CStatusBarModuleInner::_CancelOldGetPropertiesWorkItem(this, a2);
  v7[0] = 0;
  v6 = this;
  DirectUI::Element::StartDefer(this, v7);
  v8 = 0;
  CStatusBarModuleInner::_ClearProperties(this);
  CStatusBarModuleInner::_PopulateProperties(this, (const struct _tagpropertykey *)a2, a3);
  if ( v7[0] )
  {
    DirectUI::Element::EndDefer(v6, v7[0]);
    v7[0] = 0;
  }
  if ( _ContainsLastSyncedProp(v4) )
  {
    v5[0] = 32;
    memset(&v5[1], 0, 0x1Cu);
    v5[5] = -1;
    *(float *)&v5[1] = 10.0;
    v5[6] = CStatusBarModuleInner::s_HideLastSyncedProperty;
    v5[7] = this;
    *((_DWORD *)this + 51) = CreateAction(v5);
  }
  v8 = 1;
  if ( v7[0] )
    DirectUI::Element::EndDefer(v6, v7[0]);
}
