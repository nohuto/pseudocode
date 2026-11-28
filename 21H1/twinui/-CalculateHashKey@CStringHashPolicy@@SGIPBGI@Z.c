/*
 * XREFs of ?CalculateHashKey@CStringHashPolicy@@SGIPBGI@Z @ 0x100A7BE0
 * Callers:
 *     ?s_LookupEntry@?$CSimpleHashTable@PBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CGAAVHashBucket@1@PAV21@IABQBG@Z @ 0x100ACDD6 (-s_LookupEntry@-$CSimpleHashTable@PBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCS.c)
 * Callees:
 *     <none>
 */

unsigned int __fastcall CStringHashPolicy::CalculateHashKey(_WORD *a1, unsigned int a2)
{
  _WORD *v3; // edi
  unsigned int v4; // esi
  unsigned int v5; // edx
  _WORD *v6; // ecx
  unsigned int v8; // edi

  v3 = a1;
  v4 = 314159269;
  v5 = 0;
  v6 = a1 + 1;
  while ( *v3++ )
    ;
  v8 = 2 * (v3 - v6);
  if ( v8 )
  {
    do
      v4 ^= (v4 >> 2) + 2080 * v4 + *((unsigned __int8 *)a1 + v5++);
    while ( v5 < v8 );
  }
  return (v4 & 0x7FFFFFFF) % a2;
}
