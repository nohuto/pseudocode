/*
 * XREFs of ?_StartLauncher@CPlayToReceiverManager@@AAEXXZ @ 0x1033E8FE
 * Callers:
 *     ?_Run@CPlayToReceiverManager@@AAEJXZ @ 0x10116360 (-_Run@CPlayToReceiverManager@@AAEJXZ.c)
 *     ?NotifyRegKeyChange@CPlayToReceiverManager@@MAGJXZ @ 0x1033E280 (-NotifyRegKeyChange@CPlayToReceiverManager@@MAGJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?SHRegGetGUID@@YGJPAUHKEY__@@PBG1PAU_GUID@@@Z @ 0x1033C2D8 (-SHRegGetGUID@@YGJPAUHKEY__@@PBG1PAU_GUID@@@Z.c)
 */

void __thiscall CPlayToReceiverManager::_StartLauncher(CPlayToReceiverManager *this)
{
  const unsigned __int16 *v2; // [esp+0h] [ebp-20h]
  struct _GUID *v3; // [esp+4h] [ebp-1Ch]
  IID rclsid; // [esp+Ch] [ebp-14h] BYREF

  memset(&rclsid, 0, sizeof(rclsid));
  if ( SHRegGetGUID((const WCHAR *)L"PlayToReceiverAppManager\\CLSID", HKEY_CLASSES_ROOT, 0, &rclsid, v2, v3) >= 0 )
  {
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 4);
    if ( CoCreateInstance(&rclsid, 0, 1u, &_GUID_4730990a_2a2a_4baa_a23f_c7559366cbbe, (LPVOID *)this + 4) >= 0 )
      (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 4) + 12))(
        *(_DWORD *)(**((_DWORD **)this + 4) + 12),
        *((_DWORD *)this + 4));
  }
}
