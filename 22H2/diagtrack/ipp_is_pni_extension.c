/*
 * XREFs of ipp_is_pni_extension @ 0x1802D80A9
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 ipp_is_pni_extension()
{
  _RAX = 1LL;
  __asm { cpuid }
  return (_RCX & 1) != 0;
}
