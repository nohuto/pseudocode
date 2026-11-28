/*
 * XREFs of _anonymous_namespace_::GetGlobalItemStatusFromPropertyStore @ 0x69BD8FAC
 * Callers:
 *     ?GetItemSyncStatusInformation@SyncEngineStatusUtils@@YGJPAUIShellItem@@PAUISyncTransferStatus@@W4ItemSyncStatus@@PAW44@PAPAG@Z @ 0x69998860 (-GetItemSyncStatusInformation@SyncEngineStatusUtils@@YGJPAUIShellItem@@PAUISyncTransferStatus@@W.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x698F9A73 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEJPAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x69A40FBA (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEJPAUIUnknown@@W4GETPROPERTYSTOREF.c)
 *     ??$GetAsInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAJ@Z @ 0x69BD895D (--$GetAsInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagproperty.c)
 *     ??$GetAsUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAK@Z @ 0x69BD89CA (--$GetAsUInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropert.c)
 *     ??$GetAsUInt64@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PA_K@Z @ 0x69BD8A37 (--$GetAsUInt64@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropert.c)
 *     ?IsOfflineModeError@SyncEngineError@@YG_NW4StateFlags@1@J@Z @ 0x69BD933D (-IsOfflineModeError@SyncEngineError@@YG_NW4StateFlags@1@J@Z.c)
 */

int __fastcall anonymous_namespace_::GetGlobalItemStatusFromPropertyStore(
        unsigned int a1,
        int a2,
        _DWORD *a3,
        ULONGLONG *a4,
        LONG *a5)
{
  LONG v5; // edx
  int v7[5]; // [esp-18h] [ebp-5Ch] BYREF
  int v8; // [esp+14h] [ebp-30h]
  LONG *v9; // [esp+18h] [ebp-2Ch]
  ULONGLONG *v10; // [esp+1Ch] [ebp-28h]
  int v11; // [esp+20h] [ebp-24h]
  ULONGLONG pullRet; // [esp+24h] [ebp-20h] BYREF
  LONG plRet; // [esp+2Ch] [ebp-18h] BYREF
  _DWORD v14[4]; // [esp+30h] [ebp-14h] BYREF
  int v15; // [esp+40h] [ebp-4h]

  v11 = a2;
  v10 = a4;
  v9 = a5;
  *a3 = 0;
  *(_DWORD *)a4 = 0;
  *((_DWORD *)a4 + 1) = 0;
  *a5 = 0;
  v14[0] = 0;
  v15 = 0;
  v8 = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(v14, a1 | 0x40000000000LL);
  if ( v8 >= 0 )
  {
    pullRet = 0LL;
    plRet = 0;
    qmemcpy(v7, &PKEY_StorageProviderStatus, sizeof(v7));
    if ( CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt64<_tagpropertykey>(
           v14,
           v7[0],
           v7[1],
           v7[2],
           v7[3],
           v7[4],
           &pullRet) >= 0 )
    {
      if ( (pullRet & 0x100) == 0 || v11 == 6 )
      {
        if ( (unsigned __int8)SyncEngineError::IsOfflineModeError(pullRet, 0) )
        {
          *a3 = 6;
        }
        else if ( (pullRet & 0x83) != 0 || (pullRet & 0x600) != 0 )
        {
          *a3 = 5;
        }
      }
      else
      {
        *a3 = 4;
      }
    }
    qmemcpy(v7, &PKEY_StorageProviderError, sizeof(v7));
    if ( CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32<_tagpropertykey>(
           v14,
           v7[0],
           v7[1],
           v7[2],
           v7[3],
           v7[4],
           (ULONG *)&plRet) >= 0
      || (qmemcpy(v7, &PKEY_StorageProviderError, sizeof(v7)),
          CPropertyStoreHelperBase<IPropertyStore>::GetAsInt32<_tagpropertykey>(
            v14,
            v7[0],
            v7[1],
            v7[2],
            v7[3],
            v7[4],
            &plRet) >= 0) )
    {
      if ( (unsigned __int8)SyncEngineError::IsOfflineModeError(0, plRet) )
      {
        *a3 = 6;
      }
      else if ( v5 < 0 )
      {
        *a3 = 5;
      }
    }
    else
    {
      v5 = plRet;
    }
    *v10 = pullRet;
    *v9 = v5;
  }
  v15 = 1;
  CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(v14);
  return v8;
}
