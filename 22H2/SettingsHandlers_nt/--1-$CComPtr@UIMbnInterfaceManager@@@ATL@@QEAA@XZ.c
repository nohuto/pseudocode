/*
 * XREFs of ??1?$CComPtr@UIMbnInterfaceManager@@@ATL@@QEAA@XZ @ 0x180048F58
 * Callers:
 *     _wil::cloud_store::buffer_to_blob_::_1_::dtor$5 @ 0x18022EC51 (_wil--cloud_store--buffer_to_blob_--_1_--dtor$5.c)
 *     _std::shared_ptr_char_const__::_Setpd_char_const___wil::cloud_store::BufferDeleter__::_1_::dtor$0 @ 0x18022F363 (_std--shared_ptr_char_const__--_Setpd_char_const___wil--cloud_store--BufferDeleter__--_1_--dtor$.c)
 *     _SystemSettings::DataModel::CNetworkSharingHandler::DoGenericAsyncWork_::_1_::dtor$0 @ 0x180233B3E (_SystemSettings--DataModel--CNetworkSharingHandler--DoGenericAsyncWork_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CSubsidyUnlockSetting::_Initialize_::_1_::dtor$0 @ 0x180233BBC (_SystemSettings--DataModel--CSubsidyUnlockSetting--_Initialize_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CSubsidyUnlockSetting::_Initialize_::_1_::dtor$1 @ 0x180233BCE (_SystemSettings--DataModel--CSubsidyUnlockSetting--_Initialize_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CMbnPinSetting::_RequestForPinState_::_1_::dtor$0 @ 0x180233C04 (_SystemSettings--DataModel--CMbnPinSetting--_RequestForPinState_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CMbnPinSetting::_RequestForPinState_::_1_::dtor$1 @ 0x180233C16 (_SystemSettings--DataModel--CMbnPinSetting--_RequestForPinState_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CMbnEventListener::OnSetRegisterModeComplete_::_1_::dtor$0 @ 0x180233C28 (_SystemSettings--DataModel--CMbnEventListener--OnSetRegisterModeComplete_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CMbnUnblockPinSetting::_Initialize_::_1_::dtor$1 @ 0x180233C3A (_SystemSettings--DataModel--CMbnUnblockPinSetting--_Initialize_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CMbnUnblockPinError::_RequestForPinState_::_1_::dtor$0 @ 0x180233C4C (_SystemSettings--DataModel--CMbnUnblockPinError--_RequestForPinState_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CMbnUnblockPinError::_RequestForPinState_::_1_::dtor$1 @ 0x180233C5E (_SystemSettings--DataModel--CMbnUnblockPinError--_RequestForPinState_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CConnectionWcmListener::_SetConnectionName_::_1_::dtor$2 @ 0x180234021 (_SystemSettings--DataModel--CConnectionWcmListener--_SetConnectionName_--_1_--dtor$2.c)
 *     __GetNetworkConnectionFromAdapterId_::_1_::dtor$0 @ 0x180234104 (__GetNetworkConnectionFromAdapterId_--_1_--dtor$0.c)
 *     __GetNetworkConnectionFromAdapterId_::_1_::dtor$1 @ 0x180234116 (__GetNetworkConnectionFromAdapterId_--_1_--dtor$1.c)
 *     __GetNetworkConnectionFromAdapterId_::_1_::dtor$2 @ 0x180234128 (__GetNetworkConnectionFromAdapterId_--_1_--dtor$2.c)
 *     __GetNetworkFromAdapterId_::_1_::dtor$0 @ 0x18023413A (__GetNetworkFromAdapterId_--_1_--dtor$0.c)
 *     __GetNetworkFromAdapterId_::_1_::dtor$1 @ 0x18023414C (__GetNetworkFromAdapterId_--_1_--dtor$1.c)
 *     _GetConnectionSharingState_::_1_::dtor$0 @ 0x18023415E (_GetConnectionSharingState_--_1_--dtor$0.c)
 *     _GetMbnNetworkProfileName_::_1_::dtor$0 @ 0x18023420F (_GetMbnNetworkProfileName_--_1_--dtor$0.c)
 *     _GetMbnNetworkProfileName_::_1_::dtor$3 @ 0x180234245 (_GetMbnNetworkProfileName_--_1_--dtor$3.c)
 *     _SystemSettings::DataModel::CSimPinEventListener::OnGetPinStateComplete_::_1_::dtor$0 @ 0x18023428D (_SystemSettings--DataModel--CSimPinEventListener--OnGetPinStateComplete_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CSimPinEventListener::OnSingletonInit_::_1_::dtor$0 @ 0x1802342B1 (_SystemSettings--DataModel--CSimPinEventListener--OnSingletonInit_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CSimPinEventListener::OnSingletonInit_::_1_::dtor$1 @ 0x1802342C3 (_SystemSettings--DataModel--CSimPinEventListener--OnSingletonInit_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CSimPinEventListener::_CreateEventDataAndNotify_::_1_::dtor$2 @ 0x1802342D5 (_SystemSettings--DataModel--CSimPinEventListener--_CreateEventDataAndNotify_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CSimPinEventListener::_GetInterfaceGuid_::_1_::dtor$0 @ 0x1802342E7 (_SystemSettings--DataModel--CSimPinEventListener--_GetInterfaceGuid_--_1_--dtor$0.c)
 *     _COperator::_GetSubscriberInfo_::_1_::dtor$5 @ 0x18024093E (_COperator--_GetSubscriberInfo_--_1_--dtor$5.c)
 *     _COperator::_GetSubscriberInfo_::_1_::dtor$6 @ 0x180240950 (_COperator--_GetSubscriberInfo_--_1_--dtor$6.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ATL::CComPtr<IMbnInterfaceManager>::~CComPtr<IMbnInterfaceManager>(__int64 *a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
