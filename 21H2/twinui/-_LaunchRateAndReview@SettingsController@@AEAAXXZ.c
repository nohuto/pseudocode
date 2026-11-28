/*
 * XREFs of ?_LaunchRateAndReview@SettingsController@@AEAAXXZ @ 0x18036C3E8
 * Callers:
 *     ?_HandleSpecialButtons@SettingsController@@AEAAXPEAVElement@DirectUI@@@Z @ 0x18036C0D0 (-_HandleSpecialButtons@SettingsController@@AEAAXPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     memset_0 @ 0x1800BA8F1 (memset_0.c)
 *     ??$MakeAndInitialize@VCSourceViewSizePreference@@V1@W4APPLICATION_VIEW_SIZE_PREFERENCE@@PEBGPEAUHWND__@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCSourceViewSizePreference@@@WRL@Microsoft@@@012@$$QEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@$$QEAPEBG$$QEAPEAUHWND__@@@Z @ 0x18036AB08 (--$MakeAndInitialize@VCSourceViewSizePreference@@V1@W4APPLICATION_VIEW_SIZE_PREFERE_ea_18036AB08.c)
 *     ?_Close@SettingsController@@AEAAXXZ @ 0x18036BF8C (-_Close@SettingsController@@AEAAXXZ.c)
 */

void __fastcall SettingsController::_LaunchRateAndReview(SettingsController *this)
{
  __int64 v1; // rdx
  const WCHAR *v3; // rax
  SHELLEXECUTEINFOW pExecInfo; // [rsp+20h] [rbp-29h] BYREF
  unsigned int v5; // [rsp+B0h] [rbp+67h] BYREF
  HINSTANCE v6; // [rsp+B8h] [rbp+6Fh] BYREF
  __int64 v7; // [rsp+C0h] [rbp+77h] BYREF
  __int64 v8; // [rsp+C8h] [rbp+7Fh] BYREF

  v1 = *((_QWORD *)this + 8);
  v6 = 0LL;
  v5 = 3;
  v7 = *(_QWORD *)(v1 + 24);
  v8 = *(_QWORD *)(v1 + 72);
  if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CSourceViewSizePreference,CSourceViewSizePreference,enum APPLICATION_VIEW_SIZE_PREFERENCE,unsigned short const *,HWND__ *>(
              (__int64 *)&v6,
              &v5,
              &v8,
              &v7) >= 0 )
  {
    pExecInfo.cbSize = 112;
    memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
    v3 = (const WCHAR *)*((_QWORD *)this + 17);
    pExecInfo.lpDirectory = 0LL;
    pExecInfo.lpParameters = 0LL;
    pExecInfo.lpFile = v3;
    pExecInfo.hInstApp = v6;
    pExecInfo.fMask = 134218752;
    pExecInfo.nShow = 1;
    ShellExecuteExW(&pExecInfo);
  }
  SettingsController::_Close(this);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
}
