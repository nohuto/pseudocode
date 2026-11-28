/*
 * XREFs of _SHELL32_CMountPoint_IsAutoRunDriveAndEnabledByPolicy@4 @ 0x69AD44E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsAutoRunDriveAndEnabledByPolicy@CMountPoint@@QAEHXZ @ 0x69C109E0 (-_IsAutoRunDriveAndEnabledByPolicy@CMountPoint@@QAEHXZ.c)
 */

int __stdcall SHELL32_CMountPoint_IsAutoRunDriveAndEnabledByPolicy(CMountPoint *a1)
{
  return CMountPoint::_IsAutoRunDriveAndEnabledByPolicy(a1);
}
