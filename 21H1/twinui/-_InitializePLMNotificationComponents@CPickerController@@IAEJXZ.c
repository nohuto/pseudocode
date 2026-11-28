/*
 * XREFs of ?_InitializePLMNotificationComponents@CPickerController@@IAEJXZ @ 0x10327C32
 * Callers:
 *     ?v_PrepareForModal@CFilePickerController@@MAEJXZ @ 0x1033BB30 (-v_PrepareForModal@CFilePickerController@@MAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_DoesCallingPackageContainMultipleApps@CPickerController@@IAE_NXZ @ 0x103273AB (-_DoesCallingPackageContainMultipleApps@CPickerController@@IAE_NXZ.c)
 */

HRESULT __thiscall CPickerController::_InitializePLMNotificationComponents(LPCWCH *this)
{
  LPCWCH *v1; // esi
  LPCWCH v2; // ebx
  int *v3; // esi
  HRESULT result; // eax
  int *v5; // esi

  v1 = this;
  if ( CPickerController::_DoesCallingPackageContainMultipleApps(this) )
  {
    if ( v1[22] )
    {
      if ( v1[57]
        || (Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)v1 + 57),
            CoCreateInstance(
              &_GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
              0,
              0x404u,
              &_GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
              (LPVOID *)v1 + 57) >= 0) )
      {
        v2 = v1[57];
        v3 = (int *)(v1 + 55);
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v3);
        result = (*(int (__thiscall **)(_DWORD, LPCWCH, SID *, GUID *, int *))(*(_DWORD *)v2 + 12))(
                   *(_DWORD *)(*(_DWORD *)v2 + 12),
                   v2,
                   &SID_ProcessLifetimeManagerControl,
                   &_GUID_48f4e2d1_eeba_461e_8f8f_6353da1a3aca,
                   v3);
        if ( result >= 0 )
          return result;
        v1 = this;
      }
    }
  }
  v5 = (int *)(v1 + 54);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v5);
  return CoCreateInstance(&CLSID_PackageDebugSettings, 0, 1u, &_GUID_f27c3930_8029_4ad1_94e3_3dba417810c1, (LPVOID *)v5);
}
