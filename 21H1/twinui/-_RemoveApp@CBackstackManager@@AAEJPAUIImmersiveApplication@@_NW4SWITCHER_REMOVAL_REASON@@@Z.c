/*
 * XREFs of ?_RemoveApp@CBackstackManager@@AAEJPAUIImmersiveApplication@@_NW4SWITCHER_REMOVAL_REASON@@@Z @ 0x100A1E27
 * Callers:
 *     ?RemoveApp@CBackstackManager@@UAGJPAUIImmersiveApplication@@@Z @ 0x1009DCD0 (-RemoveApp@CBackstackManager@@UAGJPAUIImmersiveApplication@@@Z.c)
 *     ?ApplicationChanged@CBackstackManager@@UAGJPAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PAUHWND__@@@Z @ 0x100C4460 (-ApplicationChanged@CBackstackManager@@UAGJPAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PAUHWND_.c)
 *     ?ClearBackstack@CBackstackManager@@UAGJXZ @ 0x101D4F30 (-ClearBackstack@CBackstackManager@@UAGJXZ.c)
 *     ?RemoveAppForSystemAction@CBackstackManager@@UAGJPAUIImmersiveApplication@@@Z @ 0x101D55F0 (-RemoveAppForSystemAction@CBackstackManager@@UAGJPAUIImmersiveApplication@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_CleanupAppStateOnRemoval@CBackstackManager@@AAEXPAUIImmersiveApplication@@W4SWITCHER_REMOVAL_REASON@@_N@Z @ 0x100C9365 (-_CleanupAppStateOnRemoval@CBackstackManager@@AAEXPAUIImmersiveApplication@@W4SWITCHER_REMOVAL_R.c)
 *     ?SetBackstackTimestampForApp@BackstackHelpers@@YGJPAUIImmersiveApplication@@ABU_FILETIME@@@Z @ 0x100C98CF (-SetBackstackTimestampForApp@BackstackHelpers@@YGJPAUIImmersiveApplication@@ABU_FILETIME@@@Z.c)
 *     _McTemplateU0z_EventWriteTransfer@12 @ 0x101C76FF (_McTemplateU0z_EventWriteTransfer@12.c)
 */

int __thiscall CBackstackManager::_RemoveApp(IUnknown **this, int a2, int a3, int a4)
{
  void *v5; // edi
  int v6; // edi
  BackstackHelpers *v8; // [esp+0h] [ebp-14h]
  struct IImmersiveApplication *v9; // [esp+4h] [ebp-10h]
  const struct _FILETIME *v10; // [esp+8h] [ebp-Ch]
  void *ppvOut; // [esp+Ch] [ebp-8h] BYREF
  LPVOID pv; // [esp+10h] [ebp-4h] BYREF

  CBackstackManager::_CleanupAppStateOnRemoval(a2, a4, a3);
  ppvOut = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppvOut);
  if ( IUnknown_QueryService(
         this[2],
         &_GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
         &_GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
         &ppvOut) >= 0 )
  {
    pv = 0;
    v5 = ppvOut;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&pv);
    if ( (*(int (__thiscall **)(_DWORD, void *, int, LPVOID *))(*(_DWORD *)v5 + 28))(
           *(_DWORD *)(*(_DWORD *)v5 + 28),
           v5,
           a2,
           &pv) >= 0 )
      (*(void (__thiscall **)(_DWORD, LPVOID, _DWORD))(*(_DWORD *)pv + 112))(*(_DWORD *)(*(_DWORD *)pv + 112), pv, 0);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&pv);
  }
  v6 = BackstackHelpers::SetBackstackTimestampForApp(v8, v9, v10);
  if ( v6 >= 0 && (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    pv = 0;
    CoTaskMemFree(0);
    if ( (*(int (__thiscall **)(_DWORD, int, LPVOID *))(*(_DWORD *)a2 + 16))(*(_DWORD *)(*(_DWORD *)a2 + 16), a2, &pv) >= 0
      && (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    {
      McTemplateU0z_EventWriteTransfer(pv);
    }
    CoTaskMemFree(pv);
  }
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppvOut);
  return v6;
}
