/*
 * XREFs of ?_Close@SettingsController@@AAEXXZ @ 0x1035FB43
 * Callers:
 *     ?OnDismissCommand@SettingsController@@QAEJPAUIPopupWindow@@@Z @ 0x1035F740 (-OnDismissCommand@SettingsController@@QAEJPAUIPopupWindow@@@Z.c)
 *     ?_LaunchPrivacyPolicy@SettingsController@@AAEXXZ @ 0x1035FE68 (-_LaunchPrivacyPolicy@SettingsController@@AAEXXZ.c)
 *     ?_LaunchRateAndReview@SettingsController@@AAEXXZ @ 0x1035FEF9 (-_LaunchRateAndReview@SettingsController@@AAEXXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_CleanUp@SettingsController@@AAEXXZ @ 0x1035FB11 (-_CleanUp@SettingsController@@AAEXXZ.c)
 */

void __thiscall SettingsController::_Close(SettingsController *this)
{
  int *v2; // edi
  int v3; // ecx

  *((_BYTE *)this + 122) = 1;
  SettingsController::_CleanUp((DirectUI::Element **)this);
  v2 = (int *)((char *)this + 32);
  v3 = *((_DWORD *)this + 8);
  if ( v3 )
  {
    (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v3 + 84))(*(_DWORD *)(*(_DWORD *)v3 + 84), v3, 0);
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)*v2 + 148))(*(_DWORD *)(*(_DWORD *)*v2 + 148), *v2);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v2);
  }
}
