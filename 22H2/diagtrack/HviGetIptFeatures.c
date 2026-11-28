/*
 * XREFs of HviGetIptFeatures @ 0x18024879C
 * Callers:
 *     CheckIptCapability @ 0x180248388 (CheckIptCapability.c)
 * Callees:
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     HviGetHypervisorVendorAndMaxFunction @ 0x18024875C (HviGetHypervisorVendorAndMaxFunction.c)
 *     HviIsHypervisorMicrosoftCompatible @ 0x180248890 (HviIsHypervisorMicrosoftCompatible.c)
 */

__int64 HviGetIptFeatures()
{
  __int64 result; // rax
  _DWORD *v1; // r11
  unsigned int v2; // r10d
  unsigned int v11; // [rsp+20h] [rbp-28h]

  result = HviIsHypervisorMicrosoftCompatible();
  if ( !(_BYTE)result )
    goto LABEL_8;
  result = HviGetHypervisorVendorAndMaxFunction();
  if ( v11 < 0x4000000B )
    goto LABEL_8;
  result = HviIsHypervisorMicrosoftCompatible();
  if ( (_BYTE)result )
  {
    _RAX = v2 - 8;
    __asm { cpuid }
  }
  else
  {
    LODWORD(_RDX) = 0;
  }
  if ( (_RDX & 0x8000000) != 0 )
  {
    _RAX = v2;
    __asm { cpuid }
    *v1 = result;
    v1[1] = _RBX;
    v1[2] = _RCX;
    v1[3] = _RDX;
  }
  else
  {
LABEL_8:
    *v1 = 0;
    v1[1] = 0;
    v1[2] = 0;
    v1[3] = 0;
  }
  return result;
}
