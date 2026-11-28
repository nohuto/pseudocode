/*
 * XREFs of HviGetHypervisorVendorAndMaxFunction @ 0x18024875C
 * Callers:
 *     HviGetIptFeatures @ 0x18024879C (HviGetIptFeatures.c)
 * Callees:
 *     HviIsAnyHypervisorPresent @ 0x180248834 (HviIsAnyHypervisorPresent.c)
 */

__int64 HviGetHypervisorVendorAndMaxFunction()
{
  __int64 result; // rax
  _DWORD *v1; // r10

  result = HviIsAnyHypervisorPresent();
  if ( (_BYTE)result )
  {
    _RAX = 0x40000000LL;
    __asm { cpuid }
    *v1 = result;
    v1[1] = _RBX;
    v1[2] = _RCX;
    v1[3] = _RDX;
  }
  else
  {
    *(_QWORD *)v1 = 0LL;
    *((_QWORD *)v1 + 1) = 0LL;
  }
  return result;
}
