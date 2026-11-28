/*
 * XREFs of ?EnterBroadcastMode@BroadcastDVRComponent@@UEAAJE@Z @ 0x18017BA90
 * Callers:
 *     <none>
 * Callees:
 *     ?IsMRPInstalled@BroadcastDVRComponent@@AEAA_NXZ @ 0x18006F34C (-IsMRPInstalled@BroadcastDVRComponent@@AEAA_NXZ.c)
 *     ?IsWindowsServer@@YA_NXZ @ 0x180072BB0 (-IsWindowsServer@@YA_NXZ.c)
 *     ?BroadcastDVRComponent_EnterBroadcastMode@GameDVRTraceProvider@@SAXPEBG@Z @ 0x18017A9DC (-BroadcastDVRComponent_EnterBroadcastMode@GameDVRTraceProvider@@SAXPEBG@Z.c)
 */

__int64 __fastcall BroadcastDVRComponent::EnterBroadcastMode(BroadcastDVRComponent *this, char a2)
{
  BroadcastDVRComponent *v4; // rcx
  const unsigned __int16 *v5; // rcx

  if ( *((_BYTE *)this + 512) && !IsWindowsServer() && BroadcastDVRComponent::IsMRPInstalled(v4) )
  {
    v5 = L"Enabled";
    if ( !a2 )
      v5 = L"Disabled";
    GameDVRTraceProvider::BroadcastDVRComponent_EnterBroadcastMode(v5);
    *((_BYTE *)this + 528) = 1;
    *((_BYTE *)this + 527) = a2 != 0;
  }
  return 0LL;
}
