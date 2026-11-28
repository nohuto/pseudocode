/*
 * XREFs of sub_18022E510 @ 0x18022E510
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800616FC @ 0x1800616FC (sub_1800616FC.c)
 *     sub_180080528 @ 0x180080528 (sub_180080528.c)
 */

__int64 __fastcall sub_18022E510(__int64 a1, const void *a2)
{
  RTL_SRWLOCK *v2; // rdi
  unsigned int v5; // ebx

  v2 = (RTL_SRWLOCK *)(a1 + 24);
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 24));
  if ( *(_QWORD *)(a1 + 1272) || sub_180080528((__int64 *)(a1 + 1272)) )
    v5 = sub_1800616FC((__int64 *)(a1 + 1272), a2);
  else
    v5 = -2147467259;
  ReleaseSRWLockExclusive(v2);
  return v5;
}
