/*
 * XREFs of ??$MakeAndInitialize@VLauncherContract@@V1@AAPAUIShellTargetingContractManager@@AAPAUIImmersiveMonitorManager@@@Details@WRL@Microsoft@@YGJPAPAVLauncherContract@@AAPAUIShellTargetingContractManager@@AAPAUIImmersiveMonitorManager@@@Z @ 0x100EB67E
 * Callers:
 *     ?LauncherContract_CreateInstance@@YGJPAUIShellTargetingContractManager@@PAUIImmersiveMonitorManager@@ABU_GUID@@PAPAX@Z @ 0x100EAEE4 (-LauncherContract_CreateInstance@@YGJPAUIShellTargetingContractManager@@PAUIImmersiveMonitorMana.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??0LauncherContract@@QAE@XZ @ 0x100EB5E5 (--0LauncherContract@@QAE@XZ.c)
 *     ?RuntimeClassInitialize@LauncherContract@@QAEJPAUIShellTargetingContractManager@@PAUIImmersiveMonitorManager@@@Z @ 0x100EB730 (-RuntimeClassInitialize@LauncherContract@@QAEJPAUIShellTargetingContractManager@@PAUIImmersiveMo.c)
 *     ?InternalRelease@?$ComPtr@VLauncherContract@@@WRL@Microsoft@@IAEKXZ @ 0x10124269 (-InternalRelease@-$ComPtr@VLauncherContract@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<LauncherContract,LauncherContract,IShellTargetingContractManager * &,IImmersiveMonitorManager * &>(
        LauncherContract **a1,
        struct IShellTargetingContractManager **a2,
        struct IImmersiveMonitorManager **a3)
{
  LauncherContract *v5; // eax
  LauncherContract *v6; // edi
  int v7; // esi
  LauncherContract *v9; // [esp+8h] [ebp-4h] BYREF

  *a1 = 0;
  v5 = (LauncherContract *)operator new(0x34u, (const struct std::nothrow_t *)std::nothrow);
  if ( !v5 )
    return -2147024882;
  v6 = LauncherContract::LauncherContract(v5);
  v9 = v6;
  v7 = LauncherContract::RuntimeClassInitialize(v6, *a2, *a3);
  if ( v7 >= 0 )
  {
    if ( v6 )
      (*(void (__thiscall **)(_DWORD, LauncherContract *))(*(_DWORD *)v6 + 4))(*(_DWORD *)(*(_DWORD *)v6 + 4), v6);
    *a1 = v6;
    v7 = 0;
  }
  Microsoft::WRL::ComPtr<LauncherContract>::InternalRelease(&v9);
  return v7;
}
