/*
 * XREFs of ?_Close@AccountsSettingsController@@AAEXXZ @ 0x103629FB
 * Callers:
 *     ?OnDismissCommand@AccountsSettingsController@@QAEJPAUIPopupWindow@@@Z @ 0x10362690 (-OnDismissCommand@AccountsSettingsController@@QAEJPAUIPopupWindow@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_CleanUp@AccountsSettingsController@@AAEXXZ @ 0x103629C9 (-_CleanUp@AccountsSettingsController@@AAEXXZ.c)
 */

void __thiscall AccountsSettingsController::_Close(AccountsSettingsController *this)
{
  int *v2; // edi
  int v3; // ecx

  *((_BYTE *)this + 83) = 1;
  AccountsSettingsController::_CleanUp((DirectUI::Element **)this);
  v2 = (int *)((char *)this + 32);
  v3 = *((_DWORD *)this + 8);
  if ( v3 )
  {
    (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v3 + 84))(*(_DWORD *)(*(_DWORD *)v3 + 84), v3, 0);
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)*v2 + 148))(*(_DWORD *)(*(_DWORD *)*v2 + 148), *v2);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v2);
  }
}
