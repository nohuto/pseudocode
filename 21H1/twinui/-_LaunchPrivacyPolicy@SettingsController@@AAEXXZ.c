/*
 * XREFs of ?_LaunchPrivacyPolicy@SettingsController@@AAEXXZ @ 0x1035FE68
 * Callers:
 *     ?_HandleSpecialButtons@SettingsController@@AAEXPAVElement@DirectUI@@@Z @ 0x1035FC29 (-_HandleSpecialButtons@SettingsController@@AAEXPAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     _memset @ 0x10127BEE (_memset.c)
 *     ??$MakeAndInitialize@VCSourceViewSizePreference@@V1@W4APPLICATION_VIEW_SIZE_PREFERENCE@@PBGPAUHWND__@@@Details@WRL@Microsoft@@YGJV?$ComPtrRef@V?$ComPtr@VCSourceViewSizePreference@@@WRL@Microsoft@@@012@$$QAW4APPLICATION_VIEW_SIZE_PREFERENCE@@$$QAPBG$$QAPAUHWND__@@@Z @ 0x1035EC52 (--$MakeAndInitialize@VCSourceViewSizePreference@@V1@W4APPLICATION_VIEW_SIZE_PREFEREN_ea_1035EC52.c)
 *     ?_Close@SettingsController@@AAEXXZ @ 0x1035FB43 (-_Close@SettingsController@@AAEXXZ.c)
 */

void __thiscall SettingsController::_LaunchPrivacyPolicy(SettingsController *this)
{
  int v2; // edx
  size_t v3; // [esp-4h] [ebp-58h]
  SHELLEXECUTEINFOW pExecInfo; // [esp+8h] [ebp-4Ch] BYREF
  int v5; // [esp+44h] [ebp-10h] BYREF
  int v6; // [esp+48h] [ebp-Ch] BYREF
  int v7; // [esp+4Ch] [ebp-8h] BYREF
  HINSTANCE v8; // [esp+50h] [ebp-4h] BYREF

  v5 = 2;
  v8 = 0;
  v2 = *((_DWORD *)this + 9);
  v7 = *(_DWORD *)(v2 + 12);
  v6 = *(_DWORD *)(v2 + 36);
  if ( Microsoft::WRL::Details::MakeAndInitialize<CSourceViewSizePreference,CSourceViewSizePreference,enum APPLICATION_VIEW_SIZE_PREFERENCE,unsigned short const *,HWND__ *>(
         &v5,
         &v6,
         (int *)&v8,
         &v7) >= 0 )
  {
    LODWORD(v3) = 56;
    pExecInfo.cbSize = 60;
    memset(&pExecInfo.fMask, 0, v3);
    pExecInfo.lpFile = (LPCWSTR)*((_DWORD *)this + 21);
    pExecInfo.hInstApp = v8;
    pExecInfo.fMask = 134218752;
    pExecInfo.lpDirectory = 0;
    pExecInfo.lpParameters = 0;
    pExecInfo.nShow = 1;
    ShellExecuteExW(&pExecInfo);
  }
  SettingsController::_Close(this);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v8);
}
