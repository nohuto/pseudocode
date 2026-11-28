/*
 * XREFs of ?InternalRelease@?$ComPtr@VCMountPoint@@@WRL@Microsoft@@IAEKXZ @ 0x69A5E9EF
 * Callers:
 *     ?IsRemovableDevicePathHelper@@YGJPBG@Z @ 0x69987DAF (-IsRemovableDevicePathHelper@@YGJPBG@Z.c)
 * Callees:
 *     <none>
 */

signed __int32 __thiscall Microsoft::WRL::ComPtr<CMountPoint>::InternalRelease(CMountPoint **this)
{
  CMountPoint *v1; // edx
  signed __int32 result; // eax

  v1 = *this;
  result = 0;
  if ( *this )
  {
    *this = 0;
    return CMountPoint::Release(v1);
  }
  return result;
}
