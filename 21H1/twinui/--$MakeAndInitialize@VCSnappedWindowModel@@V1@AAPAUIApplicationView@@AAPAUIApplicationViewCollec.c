/*
 * XREFs of ??$MakeAndInitialize@VCSnappedWindowModel@@V1@AAPAUIApplicationView@@AAPAUIApplicationViewCollection@@AAPAUIImmersiveMonitorManager@@AAW4SnappedWindowOcclusionModel@@@Details@WRL@Microsoft@@YGJPAPAVCSnappedWindowModel@@AAPAUIApplicationView@@AAPAUIApplicationViewCollection@@AAPAUIImmersiveMonitorManager@@AAW4SnappedWindowOcclusionModel@@@Z @ 0x1038CCBD
 * Callers:
 *     ?CSnappedWindowModel_CreateInstance@@YGJPAUIApplicationView@@PAUIApplicationViewCollection@@PAUIImmersiveMonitorManager@@W4SnappedWindowOcclusionModel@@ABU_GUID@@PAPAX@Z @ 0x1038D1FF (-CSnappedWindowModel_CreateInstance@@YGJPAUIApplicationView@@PAUIApplicationViewCollection@@PAUI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CSnappedWindowModel@@QAE@XZ @ 0x1038D1B2 (--0CSnappedWindowModel@@QAE@XZ.c)
 *     ?RuntimeClassInitialize@CSnappedWindowModel@@QAEJPAUIApplicationView@@PAUIApplicationViewCollection@@PAUIImmersiveMonitorManager@@W4SnappedWindowOcclusionModel@@@Z @ 0x1038D348 (-RuntimeClassInitialize@CSnappedWindowModel@@QAEJPAUIApplicationView@@PAUIApplicationViewCollect.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSnappedWindowModel,CSnappedWindowModel,IApplicationView * &,IApplicationViewCollection * &,IImmersiveMonitorManager * &,enum SnappedWindowOcclusionModel &>(
        CSnappedWindowModel **a1,
        _DWORD *a2,
        _DWORD *a3,
        _DWORD *a4,
        _DWORD *a5)
{
  CSnappedWindowModel *v7; // eax
  int v8; // esi
  CSnappedWindowModel *v9; // edi
  CSnappedWindowModel *v11; // [esp+10h] [ebp-4h] BYREF

  *a1 = 0;
  v7 = (CSnappedWindowModel *)operator new(0x28u);
  if ( !v7 )
    return -2147024882;
  v9 = CSnappedWindowModel::CSnappedWindowModel(v7);
  v11 = v9;
  v8 = CSnappedWindowModel::RuntimeClassInitialize(v9, *a2, *a3, *a4, *a5);
  if ( v8 >= 0 )
  {
    if ( v9 )
      (*(void (__thiscall **)(_DWORD, CSnappedWindowModel *))(*(_DWORD *)v9 + 4))(*(_DWORD *)(*(_DWORD *)v9 + 4), v9);
    *a1 = v9;
    v8 = 0;
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v11);
  return v8;
}
