/*
 * XREFs of ?Arm@CImmersiveDebuggerAwareRPCTimeout@@QAEXPBGK@Z @ 0x10364FC7
 * Callers:
 *     ??0CImmersiveDebuggerAwareRPCTimeout@@QAE@PBGK@Z @ 0x10364F94 (--0CImmersiveDebuggerAwareRPCTimeout@@QAE@PBGK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Arm@CBaseRPCTimeout@@QAEXK@Z @ 0x100D7C21 (-Arm@CBaseRPCTimeout@@QAEXK@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

void __userpurge CImmersiveDebuggerAwareRPCTimeout::Arm(
        HANDLE *Parameter@<ecx>,
        const unsigned __int16 *a2@<edi>,
        unsigned __int16 **a3@<esi>,
        const unsigned __int16 *a4,
        DWORD DueTime)
{
  LPVOID v6; // edi
  int v7; // eax
  PCWSTR v9; // [esp+4h] [ebp-28h] BYREF
  const unsigned __int16 *v10; // [esp+8h] [ebp-24h] BYREF
  LPVOID ppv; // [esp+Ch] [ebp-20h] BYREF
  HSTRING_HEADER v12; // [esp+10h] [ebp-1Ch] BYREF

  ppv = 0;
  v9 = (PCWSTR)a4;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  if ( CoCreateInstance(&CLSID_ApplicationActivationManager, 0, 1u, &_GUID_54e4c428_d1d4_47d4_ade6_46c829114a7d, &ppv) < 0
    || (v6 = ppv,
        v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v12, &v9, v10, a2, a3),
        (*(int (__thiscall **)(_DWORD, LPVOID, _DWORD, const unsigned __int16 **))(*(_DWORD *)v6 + 24))(
          *(_DWORD *)(*(_DWORD *)v6 + 24),
          v6,
          *(_DWORD *)(v7 + 20),
          &v10) < 0)
    || ((unsigned __int8)v10 & 2) == 0 )
  {
    CBaseRPCTimeout::Arm(Parameter, DueTime);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
}
