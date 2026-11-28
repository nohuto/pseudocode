/*
 * XREFs of RssInitializeIndirectionTable @ 0x1C02578BC
 * Callers:
 *     RssStartStaticAdapter @ 0x1C0256008 (RssStartStaticAdapter.c)
 *     RssUpdateAdapter @ 0x1C0256A1C (RssUpdateAdapter.c)
 *     RssRemoveAllProcessorsFromAdapter @ 0x1C0257D04 (RssRemoveAllProcessorsFromAdapter.c)
 *     RssResetInitialStateHelper @ 0x1C0257E18 (RssResetInitialStateHelper.c)
 *     RssTransferProcessor @ 0x1C0258A20 (RssTransferProcessor.c)
 * Callees:
 *     memset @ 0x1C009C840 (memset.c)
 *     RssInitializeNumaScalingIndirectionTable @ 0x1C01AFF18 (RssInitializeNumaScalingIndirectionTable.c)
 */

unsigned __int64 __fastcall RssInitializeIndirectionTable(__int64 a1)
{
  unsigned __int64 result; // rax
  char *v3; // r8
  __int64 v4; // rdx
  unsigned int v5; // r11d
  __int64 v6; // rbx
  unsigned __int8 i; // r10
  __int64 v8; // rdi
  unsigned int j; // ecx

  result = *(unsigned __int16 *)(a1 + 158);
  v3 = (char *)RssProcessors + 64 * (unsigned __int64)(unsigned int)RssGroupStartingIndex[result];
  if ( *(_DWORD *)(a1 + 152) == 3 )
    return RssInitializeNumaScalingIndirectionTable(a1);
  if ( !*(_BYTE *)(a1 + 160) )
    return (unsigned __int64)memset((void *)(a1 + 168), *(unsigned __int8 *)(a1 + 24), *(unsigned __int16 *)(a1 + 120));
  v4 = *(_QWORD *)(a1 + 104);
  v5 = 0;
  while ( v4 )
  {
    v6 = 0LL;
    for ( i = 0; i < *(_BYTE *)(a1 + 162); ++i )
    {
      v8 = *(unsigned __int8 *)(i + a1 + 24);
      result = 1LL << *(_BYTE *)(i + a1 + 24);
      if ( (result & v4) != 0 && (result & v6) == 0 )
      {
        for ( j = v5; j < *(unsigned __int16 *)(a1 + 120); j += *(unsigned __int8 *)(a1 + 160) )
          *(_BYTE *)(j + a1 + 168) = v8;
        ++v5;
        v4 &= ~(1LL << v8);
        v6 |= *((_QWORD *)RssNumaNodeAffinity + 2 * *(unsigned __int16 *)&v3[64 * v8 + 36]);
        result = v4 & v6;
        if ( (v4 & v6) == v4 )
          break;
      }
    }
  }
  return result;
}
