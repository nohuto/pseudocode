/*
 * XREFs of sub_1800592C0 @ 0x1800592C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004129C @ 0x18004129C (sub_18004129C.c)
 */

void __fastcall sub_1800592C0(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  __int64 i; // rbx

  if ( a2 == 2 && a4 == 32 && TryAcquireSRWLockExclusive(&stru_180703FF8) )
  {
    for ( i = qword_180703FF0; i; i = *(_QWORD *)(i + 336) )
      sub_18004129C(i);
    ReleaseSRWLockExclusive(&stru_180703FF8);
  }
}
