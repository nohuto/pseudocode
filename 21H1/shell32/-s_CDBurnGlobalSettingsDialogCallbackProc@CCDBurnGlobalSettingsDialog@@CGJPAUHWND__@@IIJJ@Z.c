/*
 * XREFs of ?s_CDBurnGlobalSettingsDialogCallbackProc@CCDBurnGlobalSettingsDialog@@CGJPAUHWND__@@IIJJ@Z @ 0x69B48360
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnDialogCreated@CCDBurnGlobalSettingsDialog@@AAEXPAUHWND__@@@Z @ 0x69B481B8 (-_OnDialogCreated@CCDBurnGlobalSettingsDialog@@AAEXPAUHWND__@@@Z.c)
 *     ?_OnOkClicked@CCDBurnGlobalSettingsDialog@@AAEJPAUHWND__@@@Z @ 0x69B4826B (-_OnOkClicked@CCDBurnGlobalSettingsDialog@@AAEJPAUHWND__@@@Z.c)
 */

int __thiscall CCDBurnGlobalSettingsDialog::s_CDBurnGlobalSettingsDialogCallbackProc(
        HWND this,
        HWND a2,
        unsigned int a3,
        unsigned int a4,
        int a5,
        CCDBurnGlobalSettingsDialog *a6)
{
  int v6; // esi

  v6 = 0;
  if ( a3 )
  {
    if ( a3 == 2 && a4 == 1 )
      return CCDBurnGlobalSettingsDialog::_OnOkClicked(a6, a2);
  }
  else
  {
    CCDBurnGlobalSettingsDialog::_OnDialogCreated(a6, this);
  }
  return v6;
}
