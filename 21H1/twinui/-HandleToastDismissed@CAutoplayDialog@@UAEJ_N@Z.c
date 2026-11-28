/*
 * XREFs of ?HandleToastDismissed@CAutoplayDialog@@UAEJ_N@Z @ 0x101CEFE0
 * Callers:
 *     <none>
 * Callees:
 *     ?HandleToastDismissed@CAutoPlayHandlerChooser@@UAEJ_N@Z @ 0x101CB460 (-HandleToastDismissed@CAutoPlayHandlerChooser@@UAEJ_N@Z.c)
 *     ??$AutoplayToastActionTaken@W4AutoPlayToastAction@AutoplayUITelemetry@@@AutoplayUITelemetry@@SGX$$QAW4AutoPlayToastAction@0@@Z @ 0x101CDE0A (--$AutoplayToastActionTaken@W4AutoPlayToastAction@AutoplayUITelemetry@@@AutoplayUITelemetry@@SGX.c)
 *     ?HandleCancel@CAutoplayDialog@@MAEJGH@Z @ 0x101CEF00 (-HandleCancel@CAutoplayDialog@@MAEJGH@Z.c)
 *     ?OnOK@CAutoplayDialog@@MAEJG@Z @ 0x101D0500 (-OnOK@CAutoplayDialog@@MAEJG@Z.c)
 */

int __thiscall CAutoplayDialog::HandleToastDismissed(CAutoplayDialog *this, char a2)
{
  int v4; // [esp+Ch] [ebp-4h] BYREF

  *((_DWORD *)this + 85) = 0;
  *((_DWORD *)this + 31) = (unsigned __int8)a2;
  if ( !*((_DWORD *)this + 58) || *((_DWORD *)this + 86) )
    CAutoplayDialog::HandleCancel(this, 0, 1);
  else
    CAutoplayDialog::OnOK(this, 0);
  v4 = 0;
  AutoplayUITelemetry::AutoplayToastActionTaken<enum AutoplayUITelemetry::AutoPlayToastAction>(&v4);
  return CAutoPlayHandlerChooser::HandleToastDismissed(this, a2);
}
