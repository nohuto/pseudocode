/*
 * XREFs of ?IsMRPInstalled@BroadcastDVRComponent@@AAE_NXZ @ 0x100F1647
 * Callers:
 *     ?CompleteInitializationTask@BroadcastDVRComponent@@AAEXXZ @ 0x100F36E4 (-CompleteInitializationTask@BroadcastDVRComponent@@AAEXXZ.c)
 *     ?EnterBroadcastMode@BroadcastDVRComponent@@UAGJE@Z @ 0x101D9CA0 (-EnterBroadcastMode@BroadcastDVRComponent@@UAGJE@Z.c)
 *     ?ProcessCommand@BroadcastDVRComponent@@UAGJW4_BCASTDVR_COMMAND@@@Z @ 0x101DC7B0 (-ProcessCommand@BroadcastDVRComponent@@UAGJW4_BCASTDVR_COMMAND@@@Z.c)
 *     ?SetCameraCaptureState@BroadcastDVRComponent@@UAGJPAUHWND__@@EE@Z @ 0x101DD2C0 (-SetCameraCaptureState@BroadcastDVRComponent@@UAGJPAUHWND__@@EE@Z.c)
 *     ?SetMicrophoneCaptureState@BroadcastDVRComponent@@UAGJPAUHWND__@@EE@Z @ 0x101DD3A0 (-SetMicrophoneCaptureState@BroadcastDVRComponent@@UAGJPAUHWND__@@EE@Z.c)
 * Callees:
 *     <none>
 */

char __thiscall BroadcastDVRComponent::IsMRPInstalled(BroadcastDVRComponent *this)
{
  if ( MFStartup(0x20070u, 0) < 0 )
    return 0;
  MFShutdown();
  return 1;
}
