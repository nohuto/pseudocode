/*
 * XREFs of ?_TryShowUI@CAutoplayDialog@@EAEJXZ @ 0x101D3BD0
 * Callers:
 *     ?OnInitDialog@CAutoplayDialog@@MAEJIJ@Z @ 0x101CFE50 (-OnInitDialog@CAutoplayDialog@@MAEJIJ@Z.c)
 *     ?OnTimeout@CAutoplayDialog@@MAEJH@Z @ 0x101D0550 (-OnTimeout@CAutoplayDialog@@MAEJH@Z.c)
 *     ?_CheckForNewHandlers@CAutoplayDialog@@AAEJH@Z @ 0x101D1B63 (-_CheckForNewHandlers@CAutoplayDialog@@AAEJH@Z.c)
 *     ?_OnInterfaceArrival@CAutoplayDialog@@AAEJPBG@Z @ 0x101D2348 (-_OnInterfaceArrival@CAutoplayDialog@@AAEJPBG@Z.c)
 *     ?_ShowDialog@CAutoplayDialog@@AAEJXZ @ 0x101D39D1 (-_ShowDialog@CAutoplayDialog@@AAEJXZ.c)
 * Callees:
 *     ?ShowChooser@CAutoPlayHandlerChooser@@QAEXH@Z @ 0x101CC086 (-ShowChooser@CAutoPlayHandlerChooser@@QAEXH@Z.c)
 *     ?HandleCancel@CAutoplayDialog@@MAEJGH@Z @ 0x101CEF00 (-HandleCancel@CAutoplayDialog@@MAEJGH@Z.c)
 *     ?_ReportArrivalToResponseTime@CAutoplayDialog@@AAEXXZ @ 0x101D2F58 (-_ReportArrivalToResponseTime@CAutoplayDialog@@AAEXXZ.c)
 *     ?_ReportHandlerTypeCounts@CAutoplayDialog@@AAEXH@Z @ 0x101D3902 (-_ReportHandlerTypeCounts@CAutoplayDialog@@AAEXH@Z.c)
 *     ?TryAddUIData@CAutoplayUIManager@@QAEJPBGPAVCAutoplayDialog@@_NPA_N@Z @ 0x101D4915 (-TryAddUIData@CAutoplayUIManager@@QAEJPBGPAVCAutoplayDialog@@_NPA_N@Z.c)
 */

int __thiscall CAutoplayDialog::_TryShowUI(CAutoplayDialog *this)
{
  const WCHAR *v2; // eax
  int v3; // eax
  int v4; // ecx
  int v5; // edi
  int v6; // ecx
  bool v8; // [esp+Fh] [ebp-1h] BYREF

  v8 = 0;
  v2 = (const WCHAR *)*((_DWORD *)this + 59);
  if ( v2 )
    v3 = CAutoplayUIManager::TryAddUIData((CAutoplayUIManager *)&v8, v2, this, 1, &v8);
  else
    v3 = CAutoplayUIManager::TryAddUIData(this, *((PCWSTR *)this + 2), this, 0, &v8);
  v5 = v3;
  if ( v3 >= 0 && v8 )
  {
    *((_DWORD *)this + 52) = (*((_DWORD *)this + 57) & 8) == 0;
    CAutoPlayHandlerChooser::ShowChooser(this, v4);
    CAutoplayDialog::_ReportArrivalToResponseTime(this);
    v6 = *((_DWORD *)this + 57) & 2;
    *((_DWORD *)this + 85) = v6 == 0;
    if ( v6 )
      CAutoplayDialog::_ReportHandlerTypeCounts(this, 1);
  }
  else if ( v3 != -2147024713 )
  {
    CAutoplayDialog::HandleCancel(this, 0, 0);
    return -2147467259;
  }
  return v5;
}
