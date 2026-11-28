/*
 * XREFs of ?IsBackgroundExtensionContract@@YG_NPBG@Z @ 0x103D8C55
 * Callers:
 *     ?v_GetActivationKind@CActivatedEventArgsBase@@EAEJPAUHSTRING__@@PAW4ActivationKind@Activation@ApplicationModel@Windows@@@Z @ 0x103D91A0 (-v_GetActivationKind@CActivatedEventArgsBase@@EAEJPAUHSTRING__@@PAW4ActivationKind@Activation@Ap.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

char __thiscall IsBackgroundExtensionContract(const wchar_t *this)
{
  int v2; // esi
  wchar_t *String2[11]; // [esp+8h] [ebp-30h]

  String2[0] = L"Windows.BackgroundTasks";
  String2[1] = L"Windows.PreInstalledConfigTask";
  v2 = 0;
  String2[2] = L"Windows.UpdateTask";
  String2[3] = L"Windows.AppService";
  String2[4] = L"Windows.AppointmentDataProvider";
  String2[5] = L"Windows.ContactDataProvider";
  String2[6] = L"Windows.EmailDataProvider";
  String2[7] = L"Windows.UserDataTaskDataProvider";
  String2[8] = L"Windows.PrintWorkflowBackgroundTask";
  String2[9] = L"Windows.BarcodeScannerProvider";
  String2[10] = L"Windows.PosPaymentConnector";
  while ( __wcsicmp(this, String2[v2]) )
  {
    if ( (unsigned int)++v2 >= 0xB )
      return 0;
  }
  return 1;
}
