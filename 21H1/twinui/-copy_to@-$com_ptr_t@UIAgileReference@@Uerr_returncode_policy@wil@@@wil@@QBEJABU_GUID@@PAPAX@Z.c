/*
 * XREFs of ?copy_to@?$com_ptr_t@UIAgileReference@@Uerr_returncode_policy@wil@@@wil@@QBEJABU_GUID@@PAPAX@Z @ 0x1033CE3A
 * Callers:
 *     ?_GetPickerController@CPickerInvoker@@IAEJPAPAUIPickerController@@@Z @ 0x1033CDE0 (-_GetPickerController@CPickerInvoker@@IAEJPAPAUIPickerController@@@Z.c)
 *     ?DebugStringPopupHwnd@@YGPBDAAV?$com_ptr_t@UIAgileReference@@Uerr_returncode_policy@wil@@@wil@@@Z @ 0x10368853 (-DebugStringPopupHwnd@@YGPBDAAV-$com_ptr_t@UIAgileReference@@Uerr_returncode_policy@wil@@@wil@@@.c)
 *     ?ScheduleScreenshotAndInvokeTarget@CDataTransferBrokerCallbacks@@UAGJPAUIDataTransferBroker@@@Z @ 0x103698E0 (-ScheduleScreenshotAndInvokeTarget@CDataTransferBrokerCallbacks@@UAGJPAUIDataTransferBroker@@@Z.c)
 *     ?_CreateFrameWindow@CDataTransferBrokerCallbacks@@AAEJPBGPAPAUHWND__@@PAPAUIPopupWindow@@@Z @ 0x10369EB0 (-_CreateFrameWindow@CDataTransferBrokerCallbacks@@AAEJPBGPAPAUHWND__@@PAPAUIPopupWindow@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall wil::com_ptr_t<IAgileReference,wil::err_returncode_policy>::copy_to(int *this, int a2, _DWORD *a3)
{
  int v3; // ecx

  v3 = *this;
  if ( v3 )
    return (*(int (__thiscall **)(_DWORD, int, int, _DWORD *))(*(_DWORD *)v3 + 12))(
             *(_DWORD *)(*(_DWORD *)v3 + 12),
             v3,
             a2,
             a3);
  *a3 = 0;
  return 0;
}
