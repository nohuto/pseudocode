/*
 * XREFs of ?_GetFileTypes@CPickerController@@IAEJPAPAU?$IVectorView@PAUHSTRING__@@@Collections@Foundation@Windows@@@Z @ 0x1032785F
 * Callers:
 *     ?_GetConditionForFileTypes@CPickerController@@AAEJW4PICKER_TYPE@@PAPAUICondition@@@Z @ 0x103275F2 (-_GetConditionForFileTypes@CPickerController@@AAEJW4PICKER_TYPE@@PAPAUICondition@@@Z.c)
 *     ?v_GetAppExtensionListCondition@CFilePickerController@@EAEJW4EXTENSIONLIST_PINNED_OPTION@@PAPAUICondition@@@Z @ 0x1033ADD0 (-v_GetAppExtensionListCondition@CFilePickerController@@EAEJW4EXTENSIONLIST_PINNED_OPTION@@PAPAUI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __thiscall CPickerController::_GetFileTypes(_DWORD *this, _DWORD *a2)
{
  int v3; // esi
  int v5[4]; // [esp+10h] [ebp-10h] BYREF

  v5[0] = 0;
  *a2 = 0;
  v5[3] = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v5);
  v3 = (***(int (__thiscall ****)(_DWORD, _DWORD, GUID *, int *))(this[32] + 32))(
         ***(_DWORD ***)(this[32] + 32),
         *(_DWORD *)(this[32] + 32),
         &_GUID_98b9acc1_4b56_532e_ac73_03d5291cca90,
         v5);
  if ( v3 >= 0 )
    v3 = (*(int (__thiscall **)(_DWORD, int, _DWORD *))(*(_DWORD *)v5[0] + 32))(
           *(_DWORD *)(*(_DWORD *)v5[0] + 32),
           v5[0],
           a2);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v5);
  return v3;
}
