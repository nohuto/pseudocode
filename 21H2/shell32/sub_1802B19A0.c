/*
 * XREFs of sub_1802B19A0 @ 0x1802B19A0
 * Callers:
 *     sub_1802B2C84 @ 0x1802B2C84 (sub_1802B2C84.c)
 *     sub_1804127E8 @ 0x1804127E8 (sub_1804127E8.c)
 * Callees:
 *     sub_1801E9968 @ 0x1801E9968 (sub_1801E9968.c)
 *     sub_1801EA180 @ 0x1801EA180 (sub_1801EA180.c)
 */

void __fastcall sub_1802B19A0(__int64 a1)
{
  PSRWLOCK SRWLock; // [rsp+20h] [rbp-18h] BYREF

  sub_1801E9968(a1, &SRWLock);
  sub_1801EA180(*(_QWORD *)(a1 + 48), 0, 0LL);
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
}
