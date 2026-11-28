/*
 * XREFs of _SHELL32_CMountPoint_ProcessAutoRunFile@4 @ 0x69AD4500
 * Callers:
 *     <none>
 * Callees:
 *     ?_ProcessAutoRunFile@CMountPoint@@QAEHXZ @ 0x69C10AD6 (-_ProcessAutoRunFile@CMountPoint@@QAEHXZ.c)
 */

int __stdcall SHELL32_CMountPoint_ProcessAutoRunFile(CMountPoint *a1)
{
  return CMountPoint::_ProcessAutoRunFile(a1);
}
