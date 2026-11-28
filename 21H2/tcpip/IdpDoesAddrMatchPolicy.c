/*
 * XREFs of IdpDoesAddrMatchPolicy @ 0x1C025606C
 * Callers:
 *     IdpCalloutClassifyV6 @ 0x1C02557A0 (IdpCalloutClassifyV6.c)
 * Callees:
 *     IdpDoesAddrMatchV6Subnet @ 0x1C0188654 (IdpDoesAddrMatchV6Subnet.c)
 *     IdpGetIPAddrsFromInFixedValues @ 0x1C0256160 (IdpGetIPAddrsFromInFixedValues.c)
 */

__int64 __fastcall IdpDoesAddrMatchPolicy(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  __int64 v6; // [rsp+40h] [rbp+18h] BYREF
  __int64 v7; // [rsp+48h] [rbp+20h] BYREF

  v3 = 0;
  v6 = 0LL;
  v7 = 0LL;
  IdpGetIPAddrsFromInFixedValues(a1, a2, &v6, &v7);
  if ( IdpDoesAddrMatchV6Subnet(v6, (_BYTE *)(a3 + 96)) )
    return IdpDoesAddrMatchV6Subnet(v7, (_BYTE *)(a3 + 113));
  return v3;
}
