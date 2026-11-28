/*
 * XREFs of sub_1802D7FEC @ 0x1802D7FEC
 * Callers:
 *     sub_18016353F @ 0x18016353F (sub_18016353F.c)
 * Callees:
 *     sub_18007EA98 @ 0x18007EA98 (sub_18007EA98.c)
 */

void __fastcall sub_1802D7FEC(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    sub_18007EA98(*(void ***)a1);
    ReleaseSRWLockExclusive((PSRWLOCK)(*(_QWORD *)(a1 + 8) + 24LL));
  }
}
