/*
 * XREFs of ??$MakeAndInitialize@VPenSignalSourceAdapter@@V1@AAPAUIPenSignalManager@@@Details@WRL@Microsoft@@YGJPAPAVPenSignalSourceAdapter@@AAPAUIPenSignalManager@@@Z @ 0x10354E3E
 * Callers:
 *     ?CreatePenSignalSourceAdapter@@YGJPAUIPenSignalManager@@PAPAUIUnknown@@@Z @ 0x10355062 (-CreatePenSignalSourceAdapter@@YGJPAUIPenSignalManager@@PAPAUIUnknown@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@@WRL@Microsoft@@QAE@XZ @ 0x100A56FF (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@@WRL@Microsoft@@QAE@XZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?RuntimeClassInitialize@PenSignalSourceAdapter@@QAEJPAUIPenSignalManager@@@Z @ 0x103551C7 (-RuntimeClassInitialize@PenSignalSourceAdapter@@QAEJPAUIPenSignalManager@@@Z.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<PenSignalSourceAdapter,PenSignalSourceAdapter,IPenSignalManager * &>(
        PenSignalSourceAdapter **a1,
        struct IPenSignalManager **a2)
{
  PenSignalSourceAdapter *v4; // eax
  PenSignalSourceAdapter *v5; // esi
  int v6; // edi
  struct IPenSignalManager *v8; // [esp-4h] [ebp-28h]
  PenSignalSourceAdapter *v9; // [esp+14h] [ebp-10h] BYREF
  int v10; // [esp+20h] [ebp-4h]

  *a1 = 0;
  v10 = 0;
  v4 = (PenSignalSourceAdapter *)operator new(0x28u);
  v5 = v4;
  if ( !v4 )
    return -2147024882;
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>(v4);
  *(_DWORD *)v5 = &PenSignalSourceAdapter::`vftable';
  *((_DWORD *)v5 + 3) = 0;
  *((_DWORD *)v5 + 4) = 0;
  LOBYTE(v10) = 1;
  v8 = *a2;
  v9 = v5;
  v6 = PenSignalSourceAdapter::RuntimeClassInitialize(v5, v8);
  if ( v6 >= 0 )
  {
    (*(void (__thiscall **)(_DWORD, PenSignalSourceAdapter *))(*(_DWORD *)v5 + 4))(*(_DWORD *)(*(_DWORD *)v5 + 4), v5);
    *a1 = v5;
    v6 = 0;
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v9);
  return v6;
}
