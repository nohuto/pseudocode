/*
 * XREFs of ??$MakeAndInitialize@VCSourceViewSizePreference@@V1@W4APPLICATION_VIEW_SIZE_PREFERENCE@@AAY0BC@$$CBGAAPAUHWND__@@@Details@WRL@Microsoft@@YGJPAPAVCSourceViewSizePreference@@$$QAW4APPLICATION_VIEW_SIZE_PREFERENCE@@AAY0BC@$$CBGAAPAUHWND__@@@Z @ 0x103DE04C
 * Callers:
 *     ?GetConnectedSearchResultsLauncherMode@@YGJPAUIUnknown@@PAUHWND__@@PAUIShellItem@@PAPAU1@@Z @ 0x103DE2E2 (-GetConnectedSearchResultsLauncherMode@@YGJPAUIUnknown@@PAUHWND__@@PAUIShellItem@@PAPAU1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Attach@?$ComPtr@VCAppCrusherPopup@@@WRL@Microsoft@@QAEXPAVCAppCrusherPopup@@@Z @ 0x101330CC (-Attach@-$ComPtr@VCAppCrusherPopup@@@WRL@Microsoft@@QAEXPAVCAppCrusherPopup@@@Z.c)
 *     ??0CSourceViewSizePreference@@QAE@XZ @ 0x101A2A12 (--0CSourceViewSizePreference@@QAE@XZ.c)
 *     ?RuntimeClassInitialize@CSourceViewSizePreference@@QAEJW4APPLICATION_VIEW_SIZE_PREFERENCE@@PBGPAUHWND__@@PAUIUnknown@@@Z @ 0x101A329B (-RuntimeClassInitialize@CSourceViewSizePreference@@QAEJW4APPLICATION_VIEW_SIZE_PREFERENCE@@PBGPA.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSourceViewSizePreference,CSourceViewSizePreference,enum APPLICATION_VIEW_SIZE_PREFERENCE,unsigned short const (&)[18],HWND__ * &>(
        _DWORD *a1,
        int *a2,
        unsigned __int16 *a3,
        int *a4)
{
  CSourceViewSizePreference *v6; // eax
  int v7; // edi
  CSourceViewSizePreference *v8; // eax
  _DWORD *v9; // esi
  int v11; // [esp-10h] [ebp-20h]
  _DWORD *v12; // [esp+Ch] [ebp-4h] BYREF

  *a1 = 0;
  v6 = (CSourceViewSizePreference *)operator new(0x4Cu);
  if ( !v6 )
    return -2147024882;
  v8 = CSourceViewSizePreference::CSourceViewSizePreference(v6);
  v12 = 0;
  Microsoft::WRL::ComPtr<CAppCrusherPopup>::Attach(&v12, (int)v8);
  v11 = *a2;
  v9 = v12;
  v7 = CSourceViewSizePreference::RuntimeClassInitialize(v12, v11, a3, *a4, 0);
  if ( v7 >= 0 )
  {
    if ( v9 )
      (*(void (__thiscall **)(_DWORD, _DWORD *))(*v9 + 4))(*(_DWORD *)(*v9 + 4), v9);
    *a1 = v9;
    v7 = 0;
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v12);
  return v7;
}
