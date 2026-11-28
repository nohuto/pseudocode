/*
 * XREFs of ?IsSupported@CLockScreenSettingProvider@@UAGJKPBGPAH@Z @ 0x1035C350
 * Callers:
 *     <none>
 * Callees:
 *     ?IsRunningInImmersiveSimulator@@YG_NXZ @ 0x102C3B84 (-IsRunningInImmersiveSimulator@@YG_NXZ.c)
 *     ?_CheckLockScreenCapable@CLockScreenSettingProvider@@AAEJPBGPAH@Z @ 0x1035C3D6 (-_CheckLockScreenCapable@CLockScreenSettingProvider@@AAEJPBGPAH@Z.c)
 */

int __stdcall CLockScreenSettingProvider::IsSupported(
        CLockScreenSettingProvider *this,
        unsigned int a2,
        unsigned __int16 *a3,
        int *a4)
{
  int v4; // esi
  bool v5; // zf

  v4 = 0;
  v5 = IsRunningInImmersiveSimulator() == 0;
  *a4 = v5;
  if ( v5 )
    return CLockScreenSettingProvider::_CheckLockScreenCapable((CLockScreenSettingProvider *)v5, a3, a4);
  return v4;
}
