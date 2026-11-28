/*
 * XREFs of ?IsBackgroundExtensionContract@@YG_NPBG@Z @ 0x69CEFB45
 * Callers:
 *     ?v_GetActivationKind@CActivatedEventArgsBase@@EAEJPAUHSTRING__@@PAW4ActivationKind@Activation@ApplicationModel@Windows@@@Z @ 0x69CF0C10 (-v_GetActivationKind@CActivatedEventArgsBase@@EAEJPAUHSTRING__@@PAW4ActivationKind@Activation@Ap.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

char __thiscall IsBackgroundExtensionContract(const wchar_t *this)
{
  int v2; // esi
  _DWORD v4[11]; // [esp+8h] [ebp-30h]

  v4[0] = L"Windows.BackgroundTasks";
  v4[1] = L"Windows.PreInstalledConfigTask";
  v2 = 0;
  v4[2] = L"Windows.UpdateTask";
  v4[3] = L"Windows.AppService";
  v4[4] = L"Windows.AppointmentDataProvider";
  v4[5] = L"Windows.ContactDataProvider";
  v4[6] = L"Windows.EmailDataProvider";
  v4[7] = L"Windows.UserDataTaskDataProvider";
  v4[8] = L"Windows.PrintWorkflowBackgroundTask";
  v4[9] = L"Windows.BarcodeScannerProvider";
  v4[10] = L"Windows.PosPaymentConnector";
  while ( __o__wcsicmp(this, (const wchar_t *)v4[v2]) )
  {
    if ( (unsigned int)++v2 >= 0xB )
      return 0;
  }
  return 1;
}
