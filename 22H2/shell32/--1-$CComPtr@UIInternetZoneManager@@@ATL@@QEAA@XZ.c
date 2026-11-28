/*
 * XREFs of ??1?$CComPtr@UIInternetZoneManager@@@ATL@@QEAA@XZ @ 0x180121A48
 * Callers:
 *     _CFSTransfer::_GetUrlPolicyInformation_::_1_::dtor$0 @ 0x18013377C (_CFSTransfer--_GetUrlPolicyInformation_--_1_--dtor$0.c)
 *     IsToastNotificationSettingsEnabled @ 0x18013E6F0 (IsToastNotificationSettingsEnabled.c)
 *     _IsToastNotificationSettingsEnabled_::_1_::dtor$0 @ 0x18013E811 (_IsToastNotificationSettingsEnabled_--_1_--dtor$0.c)
 *     _IsToastNotificationSettingsEnabled_::_1_::dtor$1 @ 0x18013E81D (_IsToastNotificationSettingsEnabled_--_1_--dtor$1.c)
 *     ?OnEndLabelEdit@CDefView@@UEAAJPEAUIItem@@PEBGW4RenameOperationStatus@@@Z @ 0x18020F300 (-OnEndLabelEdit@CDefView@@UEAAJPEAUIItem@@PEBGW4RenameOperationStatus@@@Z.c)
 *     _CDefView::OnEndLabelEdit_::_1_::dtor$0 @ 0x18020F514 (_CDefView--OnEndLabelEdit_--_1_--dtor$0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ATL::CComPtr<IInternetZoneManager>::~CComPtr<IInternetZoneManager>(__int64 *a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
