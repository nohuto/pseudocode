/*
 * XREFs of ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@AAW4LAUNCHER_SERVICES_OPTIONS@@@Details@WRL@Microsoft@@YGJPAPAVCLauncherUIMode@@$$QAW4EC_HOST_UI_MODE@@AAW4LAUNCHER_SERVICES_OPTIONS@@@Z @ 0x1021F0C4
 * Callers:
 *     ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@AAW4LAUNCHER_SERVICES_OPTIONS@@@Details@WRL@Microsoft@@YGJV?$ComPtrRef@V?$ComPtr@VCLauncherUIMode@@@WRL@Microsoft@@@012@$$QAW4EC_HOST_UI_MODE@@AAW4LAUNCHER_SERVICES_OPTIONS@@@Z @ 0x1021F13E (--$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@AAW4LAUNCHER_SERVICES_O_ea_1021F13E.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Attach@?$ComPtr@VCAppCrusherPopup@@@WRL@Microsoft@@QAEXPAVCAppCrusherPopup@@@Z @ 0x101330CC (-Attach@-$ComPtr@VCAppCrusherPopup@@@WRL@Microsoft@@QAEXPAVCAppCrusherPopup@@@Z.c)
 *     ??0CLauncherUIMode@@QAE@XZ @ 0x101E60D0 (--0CLauncherUIMode@@QAE@XZ.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,CLauncherUIMode,enum EC_HOST_UI_MODE,enum LAUNCHER_SERVICES_OPTIONS &>(
        _DWORD *a1,
        int *a2,
        _DWORD *a3)
{
  int v3; // ebx
  CLauncherUIMode *v5; // eax
  CLauncherUIMode *v6; // eax
  int v7; // eax
  _DWORD *v8; // esi
  int v10; // [esp-8h] [ebp-18h]
  _DWORD *v12; // [esp+Ch] [ebp-4h] BYREF

  v3 = 0;
  *a1 = 0;
  v5 = (CLauncherUIMode *)operator new(0x94u);
  if ( !v5 )
    return -2147024882;
  v6 = CLauncherUIMode::CLauncherUIMode(v5);
  v12 = 0;
  Microsoft::WRL::ComPtr<CAppCrusherPopup>::Attach(&v12, (int)v6);
  v7 = *a2;
  v8 = v12;
  v10 = (int)v12;
  v12[20] = *a3;
  v8[21] = v7;
  (*(void (__thiscall **)(_DWORD, int))(*v8 + 4))(*(_DWORD *)(*v8 + 4), v10);
  *a1 = v8;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v12);
  return v3;
}
