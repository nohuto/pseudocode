/*
 * XREFs of ipp_max_cpuid_input @ 0x1802DA018
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 ipp_max_cpuid_input()
{
  __int64 result; // rax

  _RAX = 0LL;
  __asm { cpuid }
  return result;
}
