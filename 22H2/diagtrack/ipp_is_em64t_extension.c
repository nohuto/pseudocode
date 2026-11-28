/*
 * XREFs of ipp_is_em64t_extension @ 0x1802D80C2
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 ipp_is_em64t_extension()
{
  _BOOL8 result; // rax

  _RAX = 0x80000000LL;
  __asm { cpuid }
  if ( (unsigned int)result >= 0x80000001 )
  {
    _RAX = 2147483649LL;
    __asm { cpuid }
    return (_RDX & 0x20000000) != 0;
  }
  return result;
}
