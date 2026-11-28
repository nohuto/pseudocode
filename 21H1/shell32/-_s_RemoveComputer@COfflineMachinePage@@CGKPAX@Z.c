/*
 * XREFs of ?_s_RemoveComputer@COfflineMachinePage@@CGKPAX@Z @ 0x69BFB900
 * Callers:
 *     <none>
 * Callees:
 *     ?SHCoInitialize@@YGJXZ @ 0x69913601 (-SHCoInitialize@@YGJXZ.c)
 *     ?RemoveHomeGroupComputer@@YGJPBG@Z @ 0x69B8CD45 (-RemoveHomeGroupComputer@@YGJPBG@Z.c)
 */

unsigned int __stdcall COfflineMachinePage::_s_RemoveComputer(void *pv)
{
  HRESULT v1; // esi

  v1 = SHCoInitialize();
  if ( v1 >= 0 )
  {
    RemoveHomeGroupComputer((int)pv, v1);
    if ( !v1 )
      CoUninitialize();
  }
  CoTaskMemFree(pv);
  return 0;
}
