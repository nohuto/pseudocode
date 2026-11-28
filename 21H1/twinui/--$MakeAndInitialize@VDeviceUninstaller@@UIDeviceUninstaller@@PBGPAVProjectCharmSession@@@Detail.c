/*
 * XREFs of ??$MakeAndInitialize@VDeviceUninstaller@@UIDeviceUninstaller@@PBGPAVProjectCharmSession@@@Details@WRL@Microsoft@@YGJPAPAUIDeviceUninstaller@@$$QAPBG$$QAPAVProjectCharmSession@@@Z @ 0x103731A2
 * Callers:
 *     ?StartDeviceUninstall@ProjectCharmSession@@UAGJPBG@Z @ 0x103745E0 (-StartDeviceUninstall@ProjectCharmSession@@UAGJPBG@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0DeviceUninstaller@@QAE@XZ @ 0x103734A3 (--0DeviceUninstaller@@QAE@XZ.c)
 *     ?RuntimeClassInitialize@DeviceUninstaller@@QAEJPBGPAUIDeviceUninstallerListener@@@Z @ 0x10375DE9 (-RuntimeClassInitialize@DeviceUninstaller@@QAEJPBGPAUIDeviceUninstallerListener@@@Z.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<DeviceUninstaller,IDeviceUninstaller,unsigned short const *,ProjectCharmSession *>(
        _DWORD *a1,
        const unsigned __int16 **a2,
        int a3)
{
  DeviceUninstaller *v5; // eax
  int v6; // ebx
  DeviceUninstaller *v7; // edi

  *a1 = 0;
  v5 = (DeviceUninstaller *)operator new(0x50u);
  if ( !v5 )
    return -2147024882;
  v7 = DeviceUninstaller::DeviceUninstaller(v5);
  v6 = DeviceUninstaller::RuntimeClassInitialize(
         v7,
         *a2,
         *(_DWORD *)a3 != 0 ? (struct IDeviceUninstallerListener *)(*(_DWORD *)a3 + 12) : 0);
  if ( v6 >= 0 )
    v6 = (**(int (__thiscall ***)(_DWORD, DeviceUninstaller *, GUID *, _DWORD *))v7)(
           **(_DWORD **)v7,
           v7,
           &_GUID_419805e2_7a68_45fe_899f_a7c67b9f1337,
           a1);
  if ( v7 )
    (*(void (__thiscall **)(_DWORD, DeviceUninstaller *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
  return v6;
}
