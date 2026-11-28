/*
 * XREFs of sub_1800185A4 @ 0x1800185A4
 * Callers:
 *     sub_180018590 @ 0x180018590 (sub_180018590.c)
 *     sub_1801217E0 @ 0x1801217E0 (sub_1801217E0.c)
 * Callees:
 *     sub_1800C8AB0 @ 0x1800C8AB0 (sub_1800C8AB0.c)
 */

void __fastcall sub_1800185A4(__int64 a1)
{
  RTL_SRWLOCK *v2; // rdi

  if ( *(_BYTE *)a1 )
  {
    v2 = (RTL_SRWLOCK *)(a1 + 8);
    AcquireSRWLockExclusive((PSRWLOCK)(a1 + 8));
    sub_1800C8AB0(a1);
    *(_BYTE *)(a1 + 24) = 0;
    if ( v2 )
      ReleaseSRWLockExclusive(v2);
  }
}
