/*
 * XREFs of ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YGJPAPAVCLauncherUIMode@@$$QAW4EC_HOST_UI_MODE@@@Z @ 0x101E5CDC
 * Callers:
 *     ??R_lambda_0d263610f446bcfbc7d6e754ca72fb78_@@QAEJXZ @ 0x101E624E (--R_lambda_0d263610f446bcfbc7d6e754ca72fb78_@@QAEJXZ.c)
 *     ?_PrepareToInvokeApp@CImmersiveHotkeyNotification@@AAEJAAVCExecuteItem@@PBG@Z @ 0x10281514 (-_PrepareToInvokeApp@CImmersiveHotkeyNotification@@AAEJAAVCExecuteItem@@PBG@Z.c)
 *     ?_LaunchMoSet@DevicesUI@@AAEXXZ @ 0x10403992 (-_LaunchMoSet@DevicesUI@@AAEXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Attach@?$ComPtr@VCAppCrusherPopup@@@WRL@Microsoft@@QAEXPAVCAppCrusherPopup@@@Z @ 0x101330CC (-Attach@-$ComPtr@VCAppCrusherPopup@@@WRL@Microsoft@@QAEXPAVCAppCrusherPopup@@@Z.c)
 *     ??0CLauncherUIMode@@QAE@XZ @ 0x101E60D0 (--0CLauncherUIMode@@QAE@XZ.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,CLauncherUIMode,enum EC_HOST_UI_MODE>(
        _DWORD *a1,
        int *a2)
{
  int v2; // ebx
  CLauncherUIMode *v4; // eax
  CLauncherUIMode *v5; // eax
  int v6; // eax
  _DWORD *v7; // esi
  int v9; // [esp-8h] [ebp-18h]
  _DWORD *v11; // [esp+Ch] [ebp-4h] BYREF

  v2 = 0;
  *a1 = 0;
  v4 = (CLauncherUIMode *)operator new(0x94u);
  if ( !v4 )
    return -2147024882;
  v5 = CLauncherUIMode::CLauncherUIMode(v4);
  v11 = 0;
  Microsoft::WRL::ComPtr<CAppCrusherPopup>::Attach(&v11, (int)v5);
  v6 = *a2;
  v7 = v11;
  v9 = (int)v11;
  v11[21] = v6;
  v7[20] = 0;
  (*(void (__thiscall **)(_DWORD, int))(*v7 + 4))(*(_DWORD *)(*v7 + 4), v9);
  *a1 = v7;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v11);
  return v2;
}
