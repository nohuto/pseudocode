/*
 * XREFs of ?CalculateHashKey@CCaseInsensitiveStringHashPolicy@@SGIPBGI@Z @ 0x69C71614
 * Callers:
 *     ?s_LookupEntry@?$CSimpleHashTable@PBGPAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CGAAVHashBucket@1@PAV21@IABQBG@Z @ 0x69C7271F (-s_LookupEntry@-$CSimpleHashTable@PBGPAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseI.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CalculateHashKey@CStringHashPolicy@@SGIPBGI@Z @ 0x69C71684 (-CalculateHashKey@CStringHashPolicy@@SGIPBGI@Z.c)
 */

unsigned int __thiscall CCaseInsensitiveStringHashPolicy::CalculateHashKey(void *this)
{
  const unsigned __int16 *v2; // [esp+0h] [ebp-210h]
  unsigned int sz[130]; // [esp+4h] [ebp-20Ch] BYREF

  __o_wcsncpy_s(sz, 260, this, -1);
  CharLowerBuffW((LPWSTR)sz, wcslen((const unsigned __int16 *)sz));
  return CStringHashPolicy::CalculateHashKey(v2, sz[0]);
}
