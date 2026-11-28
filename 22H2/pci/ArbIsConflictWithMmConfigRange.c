/*
 * XREFs of ArbIsConflictWithMmConfigRange @ 0x1C006CE50
 * Callers:
 *     PciMemoryArbiter_OverrideConflict @ 0x1C005C760 (PciMemoryArbiter_OverrideConflict.c)
 * Callees:
 *     <none>
 */

char __fastcall ArbIsConflictWithMmConfigRange(unsigned __int64 a1, unsigned __int64 a2)
{
  char v2; // r8
  char *i; // rcx
  unsigned __int64 v6; // rax
  bool v7; // cf

  v2 = 0;
  if ( !ArbMmConfigRange )
    return 0;
  for ( i = (char *)ArbMmConfigRange + 8;
        i < (char *)ArbMmConfigRange + 32 * *((unsigned int *)ArbMmConfigRange + 1) + 8;
        i += 32 )
  {
    if ( ((i[1] - 3) & 0xFB) != 0 )
      continue;
    v6 = *((_QWORD *)i + 2);
    v7 = a1 < v6;
    if ( a1 > v6 )
    {
      if ( *((_QWORD *)i + 3) < a1 )
        continue;
      v7 = a1 < v6;
    }
    if ( !v7 || a2 >= v6 )
      return 1;
  }
  return v2;
}
