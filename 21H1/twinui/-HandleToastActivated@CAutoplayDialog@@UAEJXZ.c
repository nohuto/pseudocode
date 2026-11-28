/*
 * XREFs of ?HandleToastActivated@CAutoplayDialog@@UAEJXZ @ 0x101CEF70
 * Callers:
 *     <none>
 * Callees:
 *     ?HandleToastActivated@CAutoPlayHandlerChooser@@UAEJXZ @ 0x101CB420 (-HandleToastActivated@CAutoPlayHandlerChooser@@UAEJXZ.c)
 *     ??$AutoplayToastActionTaken@W4AutoPlayToastAction@AutoplayUITelemetry@@@AutoplayUITelemetry@@SGX$$QAW4AutoPlayToastAction@0@@Z @ 0x101CDE0A (--$AutoplayToastActionTaken@W4AutoPlayToastAction@AutoplayUITelemetry@@@AutoplayUITelemetry@@SGX.c)
 *     ?HandleCancel@CAutoplayDialog@@MAEJGH@Z @ 0x101CEF00 (-HandleCancel@CAutoplayDialog@@MAEJGH@Z.c)
 *     ?OnOK@CAutoplayDialog@@MAEJG@Z @ 0x101D0500 (-OnOK@CAutoplayDialog@@MAEJG@Z.c)
 *     ?_ReportHandlerTypeCounts@CAutoplayDialog@@AAEXH@Z @ 0x101D3902 (-_ReportHandlerTypeCounts@CAutoplayDialog@@AAEXH@Z.c)
 *     ?_SetThisAsExclusive@CAutoplayDialog@@AAEJXZ @ 0x101D39AA (-_SetThisAsExclusive@CAutoplayDialog@@AAEJXZ.c)
 */

int __thiscall CAutoplayDialog::HandleToastActivated(CAutoplayDialog *this)
{
  int v2; // edi
  int v4; // [esp+Ch] [ebp-4h] BYREF

  v2 = 0;
  *((_DWORD *)this + 85) = 0;
  *((_DWORD *)this + 32) = 1;
  if ( *((_DWORD *)this + 86) )
  {
    CAutoplayDialog::OnOK(this, 0);
  }
  else
  {
    v2 = CAutoplayDialog::_SetThisAsExclusive(this);
    if ( v2 < 0 )
    {
      CAutoplayDialog::HandleCancel(this, 0, 0);
    }
    else
    {
      v4 = 2;
      AutoplayUITelemetry::AutoplayToastActionTaken<enum AutoplayUITelemetry::AutoPlayToastAction>(&v4);
      CAutoPlayHandlerChooser::HandleToastActivated(this);
      CAutoplayDialog::_ReportHandlerTypeCounts(this, 1);
    }
  }
  return v2;
}
