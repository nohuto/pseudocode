/*
 * XREFs of _DllMain@12 @ 0x6998FDBC
 * Callers:
 *     dllmain_dispatch @ 0x6997BC4C (dllmain_dispatch.c)
 * Callees:
 *     _ATL_DllMain@12 @ 0x69957EFF (_ATL_DllMain@12.c)
 *     ?_ProcessDetach@@YGXH@Z @ 0x6995861A (-_ProcessDetach@@YGXH@Z.c)
 *     _WppInitUm@4 @ 0x69958C35 (_WppInitUm@4.c)
 *     ?_ProcessAttach@@YGHPAUHINSTANCE__@@@Z @ 0x69958F2D (-_ProcessAttach@@YGHPAUHINSTANCE__@@@Z.c)
 *     _WPP_INIT_CONTROL_ARRAY@4 @ 0x699596BB (_WPP_INIT_CONTROL_ARRAY@4.c)
 *     _WppCleanupUm@0 @ 0x69959F7F (_WppCleanupUm@0.c)
 *     _WPP_INIT_GUID_ARRAY@4 @ 0x69A92B8D (_WPP_INIT_GUID_ARRAY@4.c)
 */

BOOL __stdcall DllMain(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  int v3; // ecx
  int v4; // edi

  v4 = 1;
  if ( fdwReason )
  {
    if ( fdwReason == 1 )
    {
      WPP_INIT_CONTROL_ARRAY();
      WPP_INIT_GUID_ARRAY();
      WPP_GLOBAL_Control = &WPP_MAIN_CB;
      WppInitUm();
      DisableThreadLibraryCalls(hinstDLL);
      v4 = _ProcessAttach(hinstDLL);
    }
  }
  else
  {
    wil::details::g_processShutdownInProgress = lpvReserved != 0;
    g_bProcessShutdown = lpvReserved != 0;
    _ProcessDetach();
    WppCleanupUm();
  }
  ATL_DllMain((struct ATL::_ATL_MODULE_30 *)hinstDLL, fdwReason, v3);
  return v4;
}
