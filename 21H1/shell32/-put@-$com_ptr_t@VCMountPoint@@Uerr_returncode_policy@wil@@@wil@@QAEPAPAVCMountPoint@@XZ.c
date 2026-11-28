/*
 * XREFs of ?put@?$com_ptr_t@VCMountPoint@@Uerr_returncode_policy@wil@@@wil@@QAEPAPAVCMountPoint@@XZ @ 0x69994124
 * Callers:
 *     ?CreateDriveProps@@YGJPAUIShellItem@@PAPAVCDriveProps@@@Z @ 0x69ADA61E (-CreateDriveProps@@YGJPAUIShellItem@@PAPAVCDriveProps@@@Z.c)
 * Callees:
 *     ?Release@CMountPoint@@QAEKXZ @ 0x699365CD (-Release@CMountPoint@@QAEKXZ.c)
 */

CMountPoint **__thiscall wil::com_ptr_t<CMountPoint,wil::err_returncode_policy>::put(CMountPoint **this)
{
  CMountPoint *v2; // ecx

  v2 = *this;
  *this = 0;
  if ( v2 )
    CMountPoint::Release(v2);
  return this;
}
