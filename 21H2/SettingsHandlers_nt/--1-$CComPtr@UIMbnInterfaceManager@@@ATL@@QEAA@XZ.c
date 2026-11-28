/*
 * XREFs of ??1?$CComPtr@UIMbnInterfaceManager@@@ATL@@QEAA@XZ @ 0x180048F58
 * Callers:
 *     _wil::cloud_store::buffer_to_blob_::_1_::dtor$5 @ 0x1802301F1 (_wil--cloud_store--buffer_to_blob_--_1_--dtor$5.c)
 *     _std::shared_ptr_char_const__::_Setpd_char_const___wil::cloud_store::BufferDeleter__::_1_::dtor$0 @ 0x180230903 (_std--shared_ptr_char_const__--_Setpd_char_const___wil--cloud_store--BufferDeleter__--_1_--dtor$.c)
 *     _SystemSettings::DataModel::CNetworkSharingHandler::DoGenericAsyncWork_::_1_::dtor$0 @ 0x1802351B6 (_SystemSettings--DataModel--CNetworkSharingHandler--DoGenericAsyncWork_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CSubsidyUnlockSetting::_Initialize_::_1_::dtor$0 @ 0x180235234 (_SystemSettings--DataModel--CSubsidyUnlockSetting--_Initialize_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CSubsidyUnlockSetting::_Initialize_::_1_::dtor$1 @ 0x180235246 (_SystemSettings--DataModel--CSubsidyUnlockSetting--_Initialize_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CMbnPinSetting::_RequestForPinState_::_1_::dtor$0 @ 0x18023527C (_SystemSettings--DataModel--CMbnPinSetting--_RequestForPinState_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CMbnPinSetting::_RequestForPinState_::_1_::dtor$1 @ 0x18023528E (_SystemSettings--DataModel--CMbnPinSetting--_RequestForPinState_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CMbnEventListener::OnSetRegisterModeComplete_::_1_::dtor$0 @ 0x1802352A0 (_SystemSettings--DataModel--CMbnEventListener--OnSetRegisterModeComplete_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CMbnUnblockPinSetting::_Initialize_::_1_::dtor$1 @ 0x1802352B2 (_SystemSettings--DataModel--CMbnUnblockPinSetting--_Initialize_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CMbnUnblockPinError::_RequestForPinState_::_1_::dtor$0 @ 0x1802352C4 (_SystemSettings--DataModel--CMbnUnblockPinError--_RequestForPinState_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CMbnUnblockPinError::_RequestForPinState_::_1_::dtor$1 @ 0x1802352D6 (_SystemSettings--DataModel--CMbnUnblockPinError--_RequestForPinState_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CConnectionWcmListener::_SetConnectionName_::_1_::dtor$2 @ 0x1802356AB (_SystemSettings--DataModel--CConnectionWcmListener--_SetConnectionName_--_1_--dtor$2.c)
 *     __GetNetworkConnectionFromAdapterId_::_1_::dtor$0 @ 0x18023578E (__GetNetworkConnectionFromAdapterId_--_1_--dtor$0.c)
 *     __GetNetworkConnectionFromAdapterId_::_1_::dtor$1 @ 0x1802357A0 (__GetNetworkConnectionFromAdapterId_--_1_--dtor$1.c)
 *     __GetNetworkConnectionFromAdapterId_::_1_::dtor$2 @ 0x1802357B2 (__GetNetworkConnectionFromAdapterId_--_1_--dtor$2.c)
 *     __GetNetworkFromAdapterId_::_1_::dtor$0 @ 0x1802357C4 (__GetNetworkFromAdapterId_--_1_--dtor$0.c)
 *     __GetNetworkFromAdapterId_::_1_::dtor$1 @ 0x1802357D6 (__GetNetworkFromAdapterId_--_1_--dtor$1.c)
 *     _GetConnectionSharingState_::_1_::dtor$0 @ 0x1802357E8 (_GetConnectionSharingState_--_1_--dtor$0.c)
 *     _GetMbnNetworkProfileName_::_1_::dtor$0 @ 0x180235899 (_GetMbnNetworkProfileName_--_1_--dtor$0.c)
 *     _GetMbnNetworkProfileName_::_1_::dtor$3 @ 0x1802358CF (_GetMbnNetworkProfileName_--_1_--dtor$3.c)
 *     _SystemSettings::DataModel::CSimPinEventListener::OnGetPinStateComplete_::_1_::dtor$0 @ 0x180235917 (_SystemSettings--DataModel--CSimPinEventListener--OnGetPinStateComplete_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CSimPinEventListener::OnSingletonInit_::_1_::dtor$0 @ 0x18023593B (_SystemSettings--DataModel--CSimPinEventListener--OnSingletonInit_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CSimPinEventListener::OnSingletonInit_::_1_::dtor$1 @ 0x18023594D (_SystemSettings--DataModel--CSimPinEventListener--OnSingletonInit_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CSimPinEventListener::_CreateEventDataAndNotify_::_1_::dtor$2 @ 0x18023595F (_SystemSettings--DataModel--CSimPinEventListener--_CreateEventDataAndNotify_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CSimPinEventListener::_GetInterfaceGuid_::_1_::dtor$0 @ 0x180235971 (_SystemSettings--DataModel--CSimPinEventListener--_GetInterfaceGuid_--_1_--dtor$0.c)
 *     _COperator::_GetSubscriberInfo_::_1_::dtor$5 @ 0x180241FFE (_COperator--_GetSubscriberInfo_--_1_--dtor$5.c)
 *     _COperator::_GetSubscriberInfo_::_1_::dtor$6 @ 0x180242010 (_COperator--_GetSubscriberInfo_--_1_--dtor$6.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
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
