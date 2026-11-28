/*
 * XREFs of ipp_is_sse42_extension @ 0x1802DA10C
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 ipp_is_sse42_extension()
{
  _RAX = 1LL;
  __asm { cpuid }
  return (_RCX & 0x100000) != 0;
}
