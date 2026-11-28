/*
 * XREFs of ?EnterBroadcastMode@BroadcastDVRComponent@@UAGJE@Z @ 0x101D9CA0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsWindowsServer@@YG_NXZ @ 0x100F15B7 (-IsWindowsServer@@YG_NXZ.c)
 *     ?IsMRPInstalled@BroadcastDVRComponent@@AAE_NXZ @ 0x100F1647 (-IsMRPInstalled@BroadcastDVRComponent@@AAE_NXZ.c)
 *     ?BroadcastDVRComponent_EnterBroadcastMode@GameDVRTraceProvider@@SGXPBG@Z @ 0x101D9160 (-BroadcastDVRComponent_EnterBroadcastMode@GameDVRTraceProvider@@SGXPBG@Z.c)
 */

int __userpurge BroadcastDVRComponent::EnterBroadcastMode@<eax>(
        int a1@<edi>,
        BroadcastDVRComponent *this,
        unsigned __int8 a3)
{
  BroadcastDVRComponent *v3; // ecx
  const WCHAR *v4; // ecx

  if ( *((_BYTE *)this + 276) && !IsWindowsServer() && BroadcastDVRComponent::IsMRPInstalled(v3) )
  {
    v4 = (const WCHAR *)&stru_1003E324;
    if ( !a3 )
      v4 = (const WCHAR *)L"Disabled";
    GameDVRTraceProvider::BroadcastDVRComponent_EnterBroadcastMode(v4, a1);
    *((_BYTE *)this + 292) = 1;
    *((_BYTE *)this + 291) = a3 != 0;
  }
  return 0;
}
