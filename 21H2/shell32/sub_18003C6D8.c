/*
 * XREFs of sub_18003C6D8 @ 0x18003C6D8
 * Callers:
 *     sub_18003A6E0 @ 0x18003A6E0 (sub_18003A6E0.c)
 *     sub_18003C0E0 @ 0x18003C0E0 (sub_18003C0E0.c)
 *     sub_18003C300 @ 0x18003C300 (sub_18003C300.c)
 *     sub_18003C3C0 @ 0x18003C3C0 (sub_18003C3C0.c)
 *     sub_180049440 @ 0x180049440 (sub_180049440.c)
 * Callees:
 *     sub_18003C710 @ 0x18003C710 (sub_18003C710.c)
 */

void __fastcall sub_18003C6D8(__int64 a1)
{
  RTL_SRWLOCK *v2; // rcx
  PSRWLOCK SRWLock[3]; // [rsp+20h] [rbp-18h] BYREF

  sub_18003C710(a1, SRWLock);
  v2 = SRWLock[0];
  **(_DWORD **)(a1 + 48) = 2;
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
}
