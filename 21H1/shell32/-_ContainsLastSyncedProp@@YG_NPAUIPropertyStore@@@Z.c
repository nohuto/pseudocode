/*
 * XREFs of ?_ContainsLastSyncedProp@@YG_NPAUIPropertyStore@@@Z @ 0x698F0593
 * Callers:
 *     ?OnPropertiesFetched@CStatusBarModuleInner@@QAEXABU_tagpropertykey@@PAUIPropertyStoreCache@@@Z @ 0x698F04D9 (-OnPropertiesFetched@CStatusBarModuleInner@@QAEXABU_tagpropertykey@@PAUIPropertyStoreCache@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x698F9A73 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x6990C15F (--$GetFailIfEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagprop.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

bool __thiscall _ContainsLastSyncedProp(void *this)
{
  bool v1; // bl
  _DWORD v3[5]; // [esp-18h] [ebp-60h] BYREF
  _BYTE v4[20]; // [esp+10h] [ebp-38h] BYREF
  void *v5; // [esp+24h] [ebp-24h] BYREF
  PROPVARIANT pvar; // [esp+28h] [ebp-20h] BYREF
  int v7; // [esp+44h] [ebp-4h]

  v5 = this;
  if ( this )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)this + 4))(*(_DWORD *)(*(_DWORD *)this + 4), this);
  v7 = 1;
  qmemcpy(v4, PKEY_Sync_LastSyncedMessage, sizeof(v4));
  pvar.vt = 0;
  qmemcpy(v3, v4, sizeof(v3));
  v1 = CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(
         v3[0],
         v3[1],
         v3[2],
         v3[3],
         v3[4],
         &pvar) >= 0;
  PropVariantClear(&pvar);
  v7 = 2;
  CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v5);
  return v1;
}
