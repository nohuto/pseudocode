/*
 * XREFs of sub_18028F22C @ 0x18028F22C
 * Callers:
 *     sub_18028E7C0 @ 0x18028E7C0 (sub_18028E7C0.c)
 *     sub_18028E9E0 @ 0x18028E9E0 (sub_18028E9E0.c)
 * Callees:
 *     sub_1800E7B2C @ 0x1800E7B2C (sub_1800E7B2C.c)
 */

void __fastcall sub_18028F22C(__int64 a1)
{
  RTL_SRWLOCK *v2; // rcx
  PSRWLOCK SRWLock; // [rsp+20h] [rbp-18h] BYREF

  sub_1800E7B2C(a1, &SRWLock);
  v2 = SRWLock;
  **(_DWORD **)(a1 + 48) = 2;
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
}
