/*
 * XREFs of ?_GetActivationContext@@YGJPAUIShellItem@@PAPAG@Z @ 0x103E01E7
 * Callers:
 *     ?StoreItemInHistory@@YGJPAUIShellItem@@@Z @ 0x103DFF28 (-StoreItemInHistory@@YGJPAUIShellItem@@@Z.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x100AB0F6 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEJPAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PBU_tagpropertykey@@I@Z @ 0x1020E81C (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEJPAUIUnknown@@W4GETPROPERTYSTOREF.c)
 *     ??$GetAsString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAPAG@Z @ 0x102B8E7A (--$GetAsString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropert.c)
 */

int __fastcall _GetActivationContext(int a1, PWSTR *a2)
{
  int As; // edi
  int v5[5]; // [esp-18h] [ebp-28h] BYREF
  int v6; // [esp-4h] [ebp-14h]
  int v7; // [esp+Ch] [ebp-4h] BYREF

  v7 = 0;
  v6 = 1;
  v5[4] = (int)PKEY_AppUserModel_ActivationContext;
  v5[3] = 8;
  v5[2] = a1;
  *a2 = 0;
  As = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(&v7, (_DWORD **)v5[2], v5[3], v5[4], v6);
  if ( As >= 0 )
  {
    qmemcpy(v5, PKEY_AppUserModel_ActivationContext, sizeof(v5));
    As = CPropertyStoreHelperBase<IPropertyStore>::GetAsString<_tagpropertykey>(
           &v7,
           v5[0],
           v5[1],
           v5[2],
           v5[3],
           v5[4],
           a2);
  }
  CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v7);
  return As;
}
