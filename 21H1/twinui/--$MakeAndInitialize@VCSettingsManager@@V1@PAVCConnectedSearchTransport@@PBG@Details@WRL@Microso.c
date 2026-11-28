/*
 * XREFs of ??$MakeAndInitialize@VCSettingsManager@@V1@PAVCConnectedSearchTransport@@PBG@Details@WRL@Microsoft@@YGJPAPAVCSettingsManager@@$$QAPAVCConnectedSearchTransport@@$$QAPBG@Z @ 0x101F3015
 * Callers:
 *     ?_EnsureSettingsInitialized@CConnectedSearchShellService@@AAEJXZ @ 0x101FE475 (-_EnsureSettingsInitialized@CConnectedSearchShellService@@AAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CSettingsManager@@QAE@XZ @ 0x10212157 (--0CSettingsManager@@QAE@XZ.c)
 *     ?RuntimeClassInitialize@CSettingsManager@@QAEJPAVCConnectedSearchTransport@@PBG@Z @ 0x10212E34 (-RuntimeClassInitialize@CSettingsManager@@QAEJPAVCConnectedSearchTransport@@PBG@Z.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSettingsManager,CSettingsManager,CConnectedSearchTransport *,unsigned short const *>(
        CSettingsManager **a1,
        struct CConnectedSearchTransport **a2,
        const unsigned __int16 **a3)
{
  CSettingsManager *v5; // eax
  int v6; // esi
  CSettingsManager *v7; // edi
  CSettingsManager *v9; // [esp+8h] [ebp-4h] BYREF

  *a1 = 0;
  v5 = (CSettingsManager *)operator new(0x48u);
  if ( !v5 )
    return -2147024882;
  v7 = CSettingsManager::CSettingsManager(v5);
  v9 = v7;
  v6 = CSettingsManager::RuntimeClassInitialize(v7, *a2, *a3);
  if ( v6 >= 0 )
  {
    if ( v7 )
      (*(void (__thiscall **)(_DWORD, CSettingsManager *))(*(_DWORD *)v7 + 4))(*(_DWORD *)(*(_DWORD *)v7 + 4), v7);
    *a1 = v7;
    v6 = 0;
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v9);
  return v6;
}
