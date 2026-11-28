/*
 * XREFs of ?Show@CPickerInvoker@@QAEJPAUHWND__@@PAUPICKER_RESULTS@@@Z @ 0x1033CC82
 * Callers:
 *     ??R_lambda_4bb396c0cb0ec707961dc125d98283e3_@@QBEJW4AsyncStage@Internal@Windows@@JPAUIPickerInitializationInfo@@AAVCUpdateFilesAsyncVectorViewResult@@@Z @ 0x1032A72A (--R_lambda_4bb396c0cb0ec707961dc125d98283e3_@@QBEJW4AsyncStage@Internal@Windows@@JPAUIPickerInit.c)
 *     ?ShowAndPickSingle@CFilePickerInvoker@@QAEJPAUHWND__@@W4ITEM_TYPE@@PAPAUIShellItem@@PAPAUIStreamedFileDataRequestedCallback@@@Z @ 0x1032CD08 (-ShowAndPickSingle@CFilePickerInvoker@@QAEJPAUHWND__@@W4ITEM_TYPE@@PAPAUIShellItem@@PAPAUIStream.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?_CreatePickerController@CPickerInvoker@@IAEJPAUHWND__@@PAPAUIPickerController@@@Z @ 0x1033CCEE (-_CreatePickerController@CPickerInvoker@@IAEJPAUHWND__@@PAPAUIPickerController@@@Z.c)
 */

int __thiscall CPickerInvoker::Show(CPickerInvoker *this, HWND a2, struct PICKER_RESULTS *a3)
{
  int PickerController; // esi
  struct IPickerController *v6[4]; // [esp+10h] [ebp-10h] BYREF

  v6[0] = 0;
  *(_DWORD *)a3 = 0;
  *((_DWORD *)a3 + 1) = 0;
  *((_DWORD *)a3 + 2) = 0;
  v6[3] = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v6);
  PickerController = CPickerInvoker::_CreatePickerController(this, a2, v6);
  if ( PickerController >= 0 )
    PickerController = (*(int (__thiscall **)(_DWORD, struct IPickerController *, HWND, _DWORD, _DWORD, struct PICKER_RESULTS *))(*(_DWORD *)v6[0] + 12))(
                         *(_DWORD *)(*(_DWORD *)v6[0] + 12),
                         v6[0],
                         a2,
                         *((_DWORD *)this + 4),
                         *((_DWORD *)this + 5),
                         a3);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v6);
  return PickerController;
}
