/*
 * XREFs of ?GetFailureInfo@?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEPBUFailureInfo@2@XZ @ 0x6999B68E
 * Callers:
 *     ?StopActivity@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@MAEXXZ @ 0x6994CA90 (-StopActivity@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@MAEXXZ.c)
 *     ?StopActivity@DesktopIconMoves@DesktopIconLayoutTelemetry@@MAEXXZ @ 0x69C03B30 (-StopActivity@DesktopIconMoves@DesktopIconLayoutTelemetry@@MAEXXZ.c)
 * Callees:
 *     <none>
 */

int __thiscall wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::GetFailureInfo(
        _DWORD *this)
{
  int v1; // eax
  int v2; // ecx

  v1 = this[6];
  v2 = *(_DWORD *)(v1 + 60);
  if ( v2 < 0 && v2 == *(_DWORD *)(v1 + 68) )
    return v1 + 64;
  else
    return 0;
}
