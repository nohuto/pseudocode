/*
 * XREFs of ?SetDirectVolume@CAutoPlayParams@@SGJPBG@Z @ 0x69ACCBFE
 * Callers:
 *     ?DirectForVolume@CAutoPlayDirect@@UAGJPBG@Z @ 0x69ACA850 (-DirectForVolume@CAutoPlayDirect@@UAGJPBG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?CreateAndGiveWindowForeground@@YGJPAPAUHWND__@@@Z @ 0x69ACA6E9 (-CreateAndGiveWindowForeground@@YGJPAPAUHWND__@@@Z.c)
 */

int __thiscall CAutoPlayParams::SetDirectVolume(const WCHAR *this)
{
  int v1; // esi

  v1 = -2147483634;
  if ( !CAutoPlayParams::_pszDirectVolume && !CAutoPlayParams::_hwndDirectHasForeground )
  {
    v1 = _AllocStringWorker<CTCoAllocPolicy>(this, wcslen(this), (int)this, (char **)&CAutoPlayParams::_pszDirectVolume);
    if ( v1 >= 0 )
    {
      v1 = CreateAndGiveWindowForeground(&CAutoPlayParams::_hwndDirectHasForeground);
      if ( v1 < 0 )
      {
        CoTaskMemFree(CAutoPlayParams::_pszDirectVolume);
        CAutoPlayParams::_pszDirectVolume = 0;
      }
    }
  }
  return v1;
}
