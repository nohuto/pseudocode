/*
 * XREFs of ?_ReportHandlerTypeCounts@CAutoplayDialog@@AAEXH@Z @ 0x101D3902
 * Callers:
 *     ?HandleToastActivated@CAutoplayDialog@@UAEJXZ @ 0x101CEF70 (-HandleToastActivated@CAutoplayDialog@@UAEJXZ.c)
 *     ?OnInitDialog@CAutoplayDialog@@MAEJIJ@Z @ 0x101CFE50 (-OnInitDialog@CAutoplayDialog@@MAEJIJ@Z.c)
 *     ?_OnSniffComplete@CAutoplayDialog@@AAEJK@Z @ 0x101D263A (-_OnSniffComplete@CAutoplayDialog@@AAEJK@Z.c)
 *     ?_TryShowUI@CAutoplayDialog@@EAEJXZ @ 0x101D3BD0 (-_TryShowUI@CAutoplayDialog@@EAEJXZ.c)
 * Callees:
 *     ?_CountHandlerTypes@CAutoPlayHandlerChooser@@MAEXPAK0@Z @ 0x101CCEC0 (-_CountHandlerTypes@CAutoPlayHandlerChooser@@MAEXPAK0@Z.c)
 *     ??$AutoplayHandlerPostDialogShownCounts@AAU_GUID@@AAKAAK@AutoplayUITelemetry@@SGXAAU_GUID@@AAK1@Z @ 0x101CDCF0 (--$AutoplayHandlerPostDialogShownCounts@AAU_GUID@@AAKAAK@AutoplayUITelemetry@@SGXAAU_GUID@@AAK1@.c)
 *     ??$AutoplayHandlerPreDialogShownCounts@AAU_GUID@@AAKAAK@AutoplayUITelemetry@@SGXAAU_GUID@@AAK1@Z @ 0x101CDD7D (--$AutoplayHandlerPreDialogShownCounts@AAU_GUID@@AAKAAK@AutoplayUITelemetry@@SGXAAU_GUID@@AAK1@Z.c)
 */

void __thiscall CAutoplayDialog::_ReportHandlerTypeCounts(CAutoplayDialog *this, int a2)
{
  GUID *v3; // esi
  unsigned int v4; // [esp+8h] [ebp-8h] BYREF
  unsigned int v5; // [esp+Ch] [ebp-4h] BYREF

  CAutoPlayHandlerChooser::_CountHandlerTypes(this, &v5, &v4);
  v3 = (GUID *)((char *)this + 324);
  if ( a2 )
  {
    AutoplayUITelemetry::AutoplayHandlerPostDialogShownCounts<_GUID &,unsigned long &,unsigned long &>(
      v3,
      (int *)&v5,
      (int *)&v4);
  }
  else
  {
    CoCreateGuid(v3);
    AutoplayUITelemetry::AutoplayHandlerPreDialogShownCounts<_GUID &,unsigned long &,unsigned long &>(
      v3,
      (int *)&v5,
      (int *)&v4);
  }
}
