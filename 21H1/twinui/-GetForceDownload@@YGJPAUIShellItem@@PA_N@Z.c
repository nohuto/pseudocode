/*
 * XREFs of ?GetForceDownload@@YGJPAUIShellItem@@PA_N@Z @ 0x10284FC8
 * Callers:
 *     ?_UpdateForceDownloadIfRequired@CImmersiveOpenWithUI@@AAEXABV?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@@Z @ 0x1028B8F1 (-_UpdateForceDownloadIfRequired@CImmersiveOpenWithUI@@AAEXABV-$ComPtr@UIAssocHandler@@@WRL@Micro.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x100AB0F6 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ??$GetAsBoolean@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PA_N@Z @ 0x1020D9BE (--$GetAsBoolean@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagproper.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEJPAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x10285882 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEJPAUIUnknown@@W4GETPR_ea_10285882.c)
 */

int __fastcall GetForceDownload(int a1, bool *a2)
{
  int As; // esi
  int v5[5]; // [esp-18h] [ebp-24h] BYREF
  int v6; // [esp-4h] [ebp-10h]
  int v7; // [esp+8h] [ebp-4h] BYREF

  v7 = 0;
  v6 = a1;
  v5[4] = a1;
  *a2 = 0;
  As = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(v5[4], v6);
  if ( As >= 0 )
  {
    qmemcpy(v5, PKEY_ExecuteAssociations_ForceDownload, sizeof(v5));
    As = CPropertyStoreHelperBase<IPropertyStore>::GetAsBoolean<_tagpropertykey>(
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
