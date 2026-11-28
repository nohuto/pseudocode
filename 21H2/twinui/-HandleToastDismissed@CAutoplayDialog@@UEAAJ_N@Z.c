/*
 * XREFs of ?HandleToastDismissed@CAutoplayDialog@@UEAAJ_N@Z @ 0x1801704E0
 * Callers:
 *     <none>
 * Callees:
 *     ??$AutoplayToastActionTaken@W4AutoPlayToastAction@AutoplayUITelemetry@@@AutoplayUITelemetry@@SAX$$QEAW4AutoPlayToastAction@0@@Z @ 0x18016ED64 (--$AutoplayToastActionTaken@W4AutoPlayToastAction@AutoplayUITelemetry@@@AutoplayUITelemetry@@SAX.c)
 *     ?HandleCancel@CAutoplayDialog@@MEAA_JGH@Z @ 0x1801703B0 (-HandleCancel@CAutoplayDialog@@MEAA_JGH@Z.c)
 *     ?OnOK@CAutoplayDialog@@MEAA_JG@Z @ 0x180171D70 (-OnOK@CAutoplayDialog@@MEAA_JG@Z.c)
 */

__int64 __fastcall CAutoplayDialog::HandleToastDismissed(CAutoplayDialog *this, unsigned __int8 a2)
{
  bool v3; // zf
  int v6; // [rsp+38h] [rbp+10h] BYREF

  *((_DWORD *)this + 123) = 0;
  v3 = *((_DWORD *)this + 83) == 0;
  *((_DWORD *)this + 35) = a2;
  if ( v3 || *((_DWORD *)this + 124) )
    CAutoplayDialog::HandleCancel(this);
  else
    CAutoplayDialog::OnOK(this, 0);
  v6 = 0;
  AutoplayUITelemetry::AutoplayToastActionTaken<enum AutoplayUITelemetry::AutoPlayToastAction>(&v6);
  return CAutoPlayHandlerChooser::HandleToastDismissed(this, a2);
}
