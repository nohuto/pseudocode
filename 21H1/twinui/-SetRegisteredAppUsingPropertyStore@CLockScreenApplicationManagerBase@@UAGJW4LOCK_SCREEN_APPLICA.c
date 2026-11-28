/*
 * XREFs of ?SetRegisteredAppUsingPropertyStore@CLockScreenApplicationManagerBase@@UAGJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBGPAUIPropertyStore@@IH@Z @ 0x103E5BD0
 * Callers:
 *     <none>
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x100AB0F6 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ??0CPropertyStoreHelper@@QAE@PAUIPropertyStore@@@Z @ 0x100C9963 (--0CPropertyStoreHelper@@QAE@PAUIPropertyStore@@@Z.c)
 *     _CoTaskMemFree@4 @ 0x10126CBA (_CoTaskMemFree@4.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAPAG@Z @ 0x1020DA13 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertyk.c)
 *     ?_SetRegisteredApp@CLockScreenApplicationManagerBase@@IAEJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBG1PAUIPropertyStore@@I_N3@Z @ 0x103E704F (-_SetRegisteredApp@CLockScreenApplicationManagerBase@@IAEJW4LOCK_SCREEN_APPLICATION_CAPABILITIES.c)
 */

int __stdcall CLockScreenApplicationManagerBase::SetRegisteredAppUsingPropertyStore(
        int a1,
        int a2,
        int a3,
        struct IPropertyStore *a4,
        int a5,
        int a6)
{
  int v6; // esi
  int v8[5]; // [esp-18h] [ebp-28h] BYREF
  int v9; // [esp+8h] [ebp-8h] BYREF
  LPVOID pv; // [esp+Ch] [ebp-4h] BYREF

  CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v9, a4);
  qmemcpy(v8, &PKEY_AppUserModel_ID, sizeof(v8));
  v6 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
         &v9,
         v8[0],
         v8[1],
         v8[2],
         v8[3],
         v8[4],
         (unsigned __int16 **)&pv);
  if ( v6 >= 0 )
  {
    v6 = CLockScreenApplicationManagerBase::_SetRegisteredApp(a1, a2, a3, pv, a4, a5, a6 != 0, 0);
    CoTaskMemFree(pv);
  }
  CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v9);
  return v6;
}
