/*
 * XREFs of HviGetHypervisorVendorAndMaxFunction @ 0x180249ACC
 * Callers:
 *     HviGetIptFeatures @ 0x180249B0C (HviGetIptFeatures.c)
 * Callees:
 *     HviIsAnyHypervisorPresent @ 0x180249BA4 (HviIsAnyHypervisorPresent.c)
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
