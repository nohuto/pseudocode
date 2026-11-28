/*
 * XREFs of ?ServiceStopCallback@CServiceModule@@SAXPEAXE@Z @ 0x18001A4D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Destroy@CServiceModule@@QEAAXXZ @ 0x180015900 (-Destroy@CServiceModule@@QEAAXXZ.c)
 *     ?ServiceMainEnd@CServiceModule@@QEAAXXZ @ 0x18001A260 (-ServiceMainEnd@CServiceModule@@QEAAXXZ.c)
 *     ?Stop@CServiceModule@@QEAAXXZ @ 0x18001B260 (-Stop@CServiceModule@@QEAAXXZ.c)
 *     WPP_SF_s @ 0x18001E6C8 (WPP_SF_s.c)
 *     WppCleanupUm @ 0x18001EA58 (WppCleanupUm.c)
 */

void __fastcall CServiceModule::ServiceStopCallback(void *a1)
{
  HANDLE v1; // rbx

  v1 = WaitHandle;
  CServiceModule::ServiceMainEnd((CServiceModule *)&_Module);
  CServiceModule::Stop((CServiceModule *)&_Module);
  CServiceModule::Destroy((CServiceModule *)&_Module);
  WppCleanupUm();
  if ( !UnregisterWaitEx(v1, 0LL)
    && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
  {
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      134LL,
      &WPP_e96113d8a93d3268469038cfc2702634_Traceguids,
      "PENSERVICE_CServiceModule::ServiceStopCallback");
  }
}
