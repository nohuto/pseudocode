/*
 * XREFs of ?_EnsurePropertyStore@CQuickLinkInfoPriv@@AAEJXZ @ 0x1036D0D3
 * Callers:
 *     ?QueryTargets@CQuickSharingTargetList@@QAEJPAUICondition@@@Z @ 0x1036C747 (-QueryTargets@CQuickSharingTargetList@@QAEJPAUICondition@@@Z.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x100AB0F6 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ??$SetStringVector@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PBQBGK@Z @ 0x1036BC4B (--$SetStringVector@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpro.c)
 */

HRESULT __thiscall CQuickLinkInfoPriv::_EnsurePropertyStore(void **ppv)
{
  HRESULT v2; // esi
  int v4[5]; // [esp-1Ch] [ebp-28h] BYREF
  void *v5; // [esp-8h] [ebp-14h]
  void *v6; // [esp-4h] [ebp-10h]

  v2 = 0;
  if ( !*ppv )
  {
    v2 = PSCreateMemoryPropertyStore(&_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, ppv);
    if ( v2 >= 0 )
    {
      if ( ppv[8] )
      {
        v6 = ppv[8];
        v5 = ppv[10];
        qmemcpy(v4, &PKEY_DataObjectFormat, sizeof(v4));
        v2 = CPropertyStoreHelperBase<IPropertyStore>::SetStringVector<_tagpropertykey>(
               ppv,
               v4[0],
               v4[1],
               v4[2],
               v4[3],
               v4[4],
               (int)v5,
               (int)v6);
      }
      if ( v2 < 0 )
        goto LABEL_9;
      if ( ppv[9] )
      {
        v6 = ppv[9];
        v5 = ppv[11];
        qmemcpy(v4, PKEY_AppContract_SupportedFileTypes, sizeof(v4));
        v2 = CPropertyStoreHelperBase<IPropertyStore>::SetStringVector<_tagpropertykey>(
               ppv,
               v4[0],
               v4[1],
               v4[2],
               v4[3],
               v4[4],
               (int)v5,
               (int)v6);
      }
      if ( v2 < 0 )
LABEL_9:
        CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(ppv);
    }
  }
  return v2;
}
