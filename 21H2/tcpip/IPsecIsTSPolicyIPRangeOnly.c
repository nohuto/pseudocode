/*
 * XREFs of IPsecIsTSPolicyIPRangeOnly @ 0x1C01858A0
 * Callers:
 *     IPsecGetMatchingTSPolicyIndexForOutboundPkt5Tuple @ 0x1C017F224 (IPsecGetMatchingTSPolicyIndexForOutboundPkt5Tuple.c)
 *     IPsecCopyTrafficSelectorsToInternal @ 0x1C01824A0 (IPsecCopyTrafficSelectorsToInternal.c)
 * Callees:
 *     IPsecIsTSIPRangeOnly @ 0x1C0185874 (IPsecIsTSIPRangeOnly.c)
 */

__int64 __fastcall IPsecIsTSPolicyIPRangeOnly(__int64 a1)
{
  unsigned int v1; // r10d
  __int64 v2; // r9
  __int64 result; // rax
  __int64 v4; // rbx
  int v5; // r10d
  unsigned int v6; // r11d
  unsigned int v7; // r10d
  __int64 v8; // r9
  int v9; // r10d
  unsigned int v10; // r11d

  v1 = 0;
  v2 = a1;
  result = 1LL;
  if ( *(_DWORD *)(a1 + 4) )
  {
    v4 = *(_QWORD *)(a1 + 8);
    while ( 1 )
    {
      result = IPsecIsTSIPRangeOnly(v4 + 44LL * v1);
      if ( !(_DWORD)result )
        break;
      v1 = v5 + 1;
      if ( v1 >= v6 )
        goto LABEL_5;
    }
  }
  else
  {
LABEL_5:
    v7 = 0;
    if ( *(_DWORD *)(v2 + 16) )
    {
      v8 = *(_QWORD *)(v2 + 24);
      do
      {
        result = IPsecIsTSIPRangeOnly(v8 + 44LL * v7);
        if ( !(_DWORD)result )
          break;
        v7 = v9 + 1;
      }
      while ( v7 < v10 );
    }
  }
  return result;
}
