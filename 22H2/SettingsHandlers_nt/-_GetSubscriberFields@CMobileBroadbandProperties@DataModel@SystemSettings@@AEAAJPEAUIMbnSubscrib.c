/*
 * XREFs of ?_GetSubscriberFields@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJPEAUIMbnSubscriberInformation@@AEAUMBN_INTERFACE_CAPS@@@Z @ 0x1800941F8
 * Callers:
 *     ?_GetMobileBroadbandProperties@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJXZ @ 0x180093DF4 (-_GetMobileBroadbandProperties@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?_StringFromSafeArray@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJPEAUtagSAFEARRAY@@PEAPEAG@Z @ 0x18009448C (-_StringFromSafeArray@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJPEAUtagSAFEARRAY.c)
 *     ?_AddPropertyToSettingList@CNetworkPropertyCollectionSetting@DataModel@SystemSettings@@IEAAJPEBG00@Z @ 0x18009EDAC (-_AddPropertyToSettingList@CNetworkPropertyCollectionSetting@DataModel@SystemSettings@@IEAAJPEBG.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CMobileBroadbandProperties::_GetSubscriberFields(
        SystemSettings::DataModel::CMobileBroadbandProperties *this,
        struct IMbnSubscriberInformation *a2,
        struct MBN_INTERFACE_CAPS *a3)
{
  int v6; // ebx
  SystemSettings::DataModel::CNetworkPropertyCollectionSetting *v7; // rdi
  const unsigned __int16 *v8; // r9
  void *Block; // [rsp+48h] [rbp+28h] BYREF
  SAFEARRAY *psa; // [rsp+58h] [rbp+38h] BYREF

  v6 = ((__int64 (__fastcall *)(struct IMbnSubscriberInformation *, SAFEARRAY **))a2->lpVtbl->get_TelephoneNumbers)(
         a2,
         &psa);
  if ( v6 >= 0 )
  {
    v6 = SystemSettings::DataModel::CMobileBroadbandProperties::_StringFromSafeArray(
           this,
           psa,
           (unsigned __int16 **)&Block);
    v7 = (SystemSettings::DataModel::CMobileBroadbandProperties *)((char *)this + 32);
    if ( v6 >= 0 )
    {
      v6 = SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
             v7,
             L"SystemSettings_Connections_MBPropertyMobileNumber",
             (const unsigned __int16 *)Block,
             0LL);
      operator delete(Block);
    }
    SafeArrayDestroy(psa);
    if ( v6 >= 0 )
    {
      if ( (a3->controlCaps & 0x10) == 0 )
      {
        Block = 0LL;
        v6 = ((__int64 (__fastcall *)(struct IMbnSubscriberInformation *, void **))a2->lpVtbl->get_SubscriberID)(
               a2,
               &Block);
        if ( v6 >= 0 )
        {
          if ( a3->cellularClass == MBN_CELLULAR_CLASS_GSM )
          {
            v8 = L"IMSI:";
          }
          else if ( a3->cellularClass == MBN_CELLULAR_CLASS_CDMA )
          {
            v8 = L"MIN/IRM:";
          }
          else
          {
            v8 = 0LL;
          }
          v6 = SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
                 v7,
                 L"SystemSettings_Connections_MBPropertySubscriberId",
                 (const unsigned __int16 *)Block,
                 v8);
        }
        SysFreeString((BSTR)Block);
      }
      if ( v6 >= 0 )
      {
        Block = 0LL;
        v6 = ((__int64 (__fastcall *)(struct IMbnSubscriberInformation *, void **))a2->lpVtbl->get_SimIccID)(a2, &Block);
        if ( v6 >= 0 )
          v6 = SystemSettings::DataModel::CNetworkPropertyCollectionSetting::_AddPropertyToSettingList(
                 v7,
                 L"SystemSettings_Connections_MBPropertySIMID",
                 (const unsigned __int16 *)Block,
                 0LL);
        SysFreeString((BSTR)Block);
      }
    }
  }
  return (unsigned int)v6;
}
