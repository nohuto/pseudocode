/*
 * XREFs of ?GetParentAppId@@YGJPBGPAUIPropertyStore@@PAPAG@Z @ 0x103E82A8
 * Callers:
 *     ?RemoveAllForAppId@CLockScreenApplicationManagerBase@@UAGJPBG0@Z @ 0x103E5A10 (-RemoveAllForAppId@CLockScreenApplicationManagerBase@@UAGJPBG0@Z.c)
 *     ?_BiUpdateLockScreenDelta@CLockScreenApplicationManagerBase@@IAEJPBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@0PAUIPropertyStore@@020@Z @ 0x103E63D0 (-_BiUpdateLockScreenDelta@CLockScreenApplicationManagerBase@@IAEJPBGW4LOCK_SCREEN_APPLICATION_CA.c)
 *     ?_SetRegisteredApp@CLockScreenApplicationManagerBase@@IAEJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBG1PAUIPropertyStore@@I_N3@Z @ 0x103E704F (-_SetRegisteredApp@CLockScreenApplicationManagerBase@@IAEJW4LOCK_SCREEN_APPLICATION_CAPABILITIES.c)
 *     ?IsAppNCBCapable@@YG_NPAUIBackgroundTaskCapability@@PBG@Z @ 0x103E8C4A (-IsAppNCBCapable@@YG_NPAUIBackgroundTaskCapability@@PBG@Z.c)
 *     ?IsNCBAvailableForApp@@YG_NPBG0@Z @ 0x103E8D1C (-IsNCBAvailableForApp@@YG_NPBG0@Z.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x100AB0F6 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??0CPropertyStoreHelper@@QAE@PAUIPropertyStore@@@Z @ 0x100C9963 (--0CPropertyStoreHelper@@QAE@PAUIPropertyStore@@@Z.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAPAG@Z @ 0x1020DA13 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertyk.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEJPAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PBU_tagpropertykey@@I@Z @ 0x1020E81C (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEJPAUIUnknown@@W4GETPROPERTYSTOREF.c)
 */

int __userpurge GetParentAppId@<eax>(
        struct IPropertyStore *a1@<edx>,
        const WCHAR *a2@<ecx>,
        unsigned __int16 **a3,
        struct IPropertyStore *a4,
        unsigned __int16 **a5)
{
  int v5; // edi
  int v7[5]; // [esp-18h] [ebp-2Ch] BYREF
  void *ppv; // [esp+Ch] [ebp-8h] BYREF
  int v9; // [esp+10h] [ebp-4h] BYREF

  *a3 = 0;
  if ( a1 )
  {
    CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v9, a1);
    qmemcpy(v7, PKEY_AppUserModel_ParentID, sizeof(v7));
    v5 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
           &v9,
           v7[0],
           v7[1],
           v7[2],
           v7[3],
           v7[4],
           a3);
LABEL_7:
    CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v9);
    return v5;
  }
  v5 = SHCreateItemInKnownFolder(&FOLDERID_AppsFolder, 0x4000u, a2, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( v5 >= 0 )
  {
    CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v9, 0);
    v5 = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
           &v9,
           (_DWORD **)ppv,
           0,
           (int)PKEY_AppUserModel_ParentID,
           1);
    if ( v5 >= 0 )
    {
      qmemcpy(v7, PKEY_AppUserModel_ParentID, sizeof(v7));
      v5 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
             &v9,
             v7[0],
             v7[1],
             v7[2],
             v7[3],
             v7[4],
             a3);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    goto LABEL_7;
  }
  return v5;
}
