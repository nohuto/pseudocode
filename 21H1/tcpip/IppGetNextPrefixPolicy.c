/*
 * XREFs of IppGetNextPrefixPolicy @ 0x1C017D768
 * Callers:
 *     IpGetAllPrefixPolicyParameters @ 0x1C017D4C0 (IpGetAllPrefixPolicyParameters.c)
 * Callees:
 *     IppGetExactPrefixPolicy @ 0x1C017D718 (IppGetExactPrefixPolicy.c)
 */

char *__fastcall IppGetNextPrefixPolicy(__int64 a1)
{
  char *ExactPrefixPolicy; // rax
  unsigned int v2; // ecx

  ExactPrefixPolicy = IppGetExactPrefixPolicy(a1);
  if ( !ExactPrefixPolicy )
    return 0LL;
  v2 = ((int)ExactPrefixPolicy - (int)Src) / 0x1Cu + 1;
  if ( v2 == dword_1C0202E50 )
    return 0LL;
  else
    return (char *)Src + 28 * v2;
}
