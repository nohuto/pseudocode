/*
 * XREFs of ?_s_WakeComputer@COfflineMachinePage@@CGKPAX@Z @ 0x69BFB940
 * Callers:
 *     <none>
 * Callees:
 *     ?SHCoInitialize@@YGJXZ @ 0x69913601 (-SHCoInitialize@@YGJXZ.c)
 *     ?WakeHomeGroupComputer@@YGJPBG@Z @ 0x69B8DA04 (-WakeHomeGroupComputer@@YGJPBG@Z.c)
 */

unsigned int __stdcall COfflineMachinePage::_s_WakeComputer(WCHAR *pv)
{
  HRESULT v1; // esi

  v1 = SHCoInitialize();
  if ( v1 >= 0 )
  {
    WakeHomeGroupComputer(pv);
    if ( !v1 )
      CoUninitialize();
  }
  CoTaskMemFree(pv);
  return 0;
}
