/*
 * XREFs of ?_s_CheckWakeStatus@COfflineMachinePage@@CGKPAX@Z @ 0x69BFB8B0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHCoInitialize@@YGJXZ @ 0x69913601 (-SHCoInitialize@@YGJXZ.c)
 *     ?DoesHomeGroupComputerSupportWake@@YG_NPBG@Z @ 0x69B898DF (-DoesHomeGroupComputerSupportWake@@YG_NPBG@Z.c)
 */

unsigned int __stdcall COfflineMachinePage::_s_CheckWakeStatus(HWND *hMem)
{
  HRESULT v1; // edi
  LPARAM v3; // [esp+0h] [ebp-8h]

  v1 = SHCoInitialize();
  if ( v1 >= 0 )
  {
    if ( DoesHomeGroupComputerSupportWake() )
      PostMessageW(*hMem, 0x4C0u, 0LL, v3);
    if ( !v1 )
      CoUninitialize();
  }
  LocalFree(hMem);
  return 0;
}
