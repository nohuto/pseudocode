/*
 * XREFs of ?ResultFromCaughtException@wil@@YAJXZ @ 0x180017E94
 * Callers:
 *     ?GetCaughtExceptionError@ThreadLocalData@details_abi@wil@@QEAA_NAEAUFailureInfo@3@IPEBUDiagnosticsInfo@3@JPEAX@Z @ 0x18005593C (-GetCaughtExceptionError@ThreadLocalData@details_abi@wil@@QEAA_NAEAUFailureInfo@3@IPEBUDiagnosti.c)
 *     _SystemSettings::DataModel::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_&_::_Initialization_::_1_::catch$2 @ 0x18022C4A5 (_SystemSettings--DataModel--CSingletonHelper_SystemSettings--RadialControllerSettin_ea_18022C4A5.c)
 *     _SystemSettings::DataModel::CSettingBase::_NotifySyncService_::_1_::catch$8 @ 0x18022CBF3 (_SystemSettings--DataModel--CSettingBase--_NotifySyncService_--_1_--catch$8.c)
 *     _wil::ResultFromException__lambda_ee07155c43ea4e9f2bc9c10769ab8655____::_1_::catch$0 @ 0x18023889C (_wil--ResultFromException__lambda_ee07155c43ea4e9f2bc9c10769ab8655____--_1_--catch$0.c)
 *     _SystemSettings::Personalization::SetSpotlightWallpaperHelper_::_1_::catch$34 @ 0x18023AC25 (_SystemSettings--Personalization--SetSpotlightWallpaperHelper_--_1_--catch$34.c)
 *     _SystemSettings::Personalization::SetSpotlightWallpaperEnabled_::_1_::catch$23 @ 0x18023AC8D (_SystemSettings--Personalization--SetSpotlightWallpaperEnabled_--_1_--catch$23.c)
 *     _SystemSettings::Personalization::SetSpotlightWallpaperEnabled_::_1_::catch$24 @ 0x18023ACCE (_SystemSettings--Personalization--SetSpotlightWallpaperEnabled_--_1_--catch$24.c)
 *     _CWcmListener::_AddNetworkInterfaceMapEntry_::_1_::catch$14 @ 0x180241CFD (_CWcmListener--_AddNetworkInterfaceMapEntry_--_1_--catch$14.c)
 *     _CWcmListener::_UpdateNetworkInterfaceMapEntry_::_1_::catch$2 @ 0x180241D91 (_CWcmListener--_UpdateNetworkInterfaceMapEntry_--_1_--catch$2.c)
 *     _CWcmListener::_EnqueueWnfNotificationForWcmInterfaceChange_::_1_::catch$4 @ 0x180241E17 (_CWcmListener--_EnqueueWnfNotificationForWcmInterfaceChange_--_1_--catch$4.c)
 *     _CWcmListener::_QueueEvent_::_1_::catch$2 @ 0x180241E84 (_CWcmListener--_QueueEvent_--_1_--catch$2.c)
 * Callees:
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017E5C (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::ResultFromCaughtException(wil *this)
{
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  if ( !g_pfnResultFromCaughtExceptionInternal
    || (result = g_pfnResultFromCaughtExceptionInternal(0LL, 0LL, &v3), (int)result >= 0) )
  {
    wil::details::in1diag3::FailFast_Hr(retaddr, (void *)0x98A, (__int64)"wil", (const char *)0x8007023ELL);
    JUMPOUT(0x180017EDELL);
  }
  return result;
}
