/*
 * XREFs of WfpAleBfeStateChangeCallback @ 0x1C013EED0
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleEngineConnect @ 0x1C013DFF0 (WfpAleEngineConnect.c)
 *     WfpAleEngineDisconnect @ 0x1C013E0A0 (WfpAleEngineDisconnect.c)
 *     WfpAleBfeWatchDogShutdown @ 0x1C013F040 (WfpAleBfeWatchDogShutdown.c)
 */

__int64 __fastcall WfpAleBfeStateChangeCallback(__int64 a1, int a2)
{
  int v2; // edx
  __int64 result; // rax

  v2 = a2 - 2;
  if ( !v2 )
    return WfpAleEngineDisconnect();
  if ( v2 == 1 )
  {
    WfpAleBfeWatchDogShutdown();
    return WfpAleEngineConnect();
  }
  return result;
}
