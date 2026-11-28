/*
 * XREFs of ??$MakeAndInitialize@VCLauncherUIModeWithDesktopSwitch@@V1@AAW4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@AAPAUIUnknown@@@Details@WRL@Microsoft@@YGJPAPAVCLauncherUIModeWithDesktopSwitch@@AAW4EC_HOST_UI_MODE@@$$QAW4LAUNCHER_SERVICES_OPTIONS@@AAPAUIUnknown@@@Z @ 0x103DDF97
 * Callers:
 *     ??$MakeAndInitialize@VCLauncherUIModeWithDesktopSwitch@@V1@AAW4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@AAPAUIUnknown@@@Details@WRL@Microsoft@@YGJV?$ComPtrRef@V?$ComPtr@VCLauncherUIModeWithDesktopSwitch@@@WRL@Microsoft@@@012@AAW4EC_HOST_UI_MODE@@$$QAW4LAUNCHER_SERVICES_OPTIONS@@AAPAUIUnknown@@@Z @ 0x103DE022 (--$MakeAndInitialize@VCLauncherUIModeWithDesktopSwitch@@V1@AAW4EC_HOST_UI_MODE@@W4LA_ea_103DE022.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CLauncherUIModeWithDesktopSwitch@@QAE@XZ @ 0x103DE0CD (--0CLauncherUIModeWithDesktopSwitch@@QAE@XZ.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIModeWithDesktopSwitch,CLauncherUIModeWithDesktopSwitch,enum EC_HOST_UI_MODE &,enum LAUNCHER_SERVICES_OPTIONS,IUnknown * &>(
        CLauncherUIModeWithDesktopSwitch **a1,
        _DWORD *a2,
        int *a3,
        int *a4)
{
  int v4; // ebx
  CLauncherUIModeWithDesktopSwitch *v5; // eax
  CLauncherUIModeWithDesktopSwitch *v6; // edi
  int v7; // edx
  int v8; // ecx
  int v10; // [esp-Ch] [ebp-1Ch]
  CLauncherUIModeWithDesktopSwitch *v11; // [esp+4h] [ebp-Ch] BYREF
  CLauncherUIModeWithDesktopSwitch **v12; // [esp+8h] [ebp-8h]
  _DWORD *v13; // [esp+Ch] [ebp-4h]

  v13 = a2;
  v4 = 0;
  v12 = a1;
  *a1 = 0;
  v5 = (CLauncherUIModeWithDesktopSwitch *)operator new(0x94u);
  if ( !v5 )
    return -2147024882;
  v6 = CLauncherUIModeWithDesktopSwitch::CLauncherUIModeWithDesktopSwitch(v5);
  v11 = v6;
  v10 = *a4;
  v7 = *a3;
  *((_DWORD *)v6 + 21) = *v13;
  v8 = *(_DWORD *)v6;
  *((_DWORD *)v6 + 20) = v7;
  (*(void (__thiscall **)(_DWORD, CLauncherUIModeWithDesktopSwitch *, int))(v8 + 12))(*(_DWORD *)(v8 + 12), v6, v10);
  (*(void (__thiscall **)(_DWORD, CLauncherUIModeWithDesktopSwitch *))(*(_DWORD *)v6 + 4))(
    *(_DWORD *)(*(_DWORD *)v6 + 4),
    v6);
  *v12 = v6;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v11);
  return v4;
}
