/*
 * XREFs of sub_180546D7C @ 0x180546D7C
 * Callers:
 *     sub_18004129C @ 0x18004129C (sub_18004129C.c)
 *     sub_18004C8B0 @ 0x18004C8B0 (sub_18004C8B0.c)
 *     sub_1805470AC @ 0x1805470AC (sub_1805470AC.c)
 * Callees:
 *     sub_180546C94 @ 0x180546C94 (sub_180546C94.c)
 *     sub_180546CDC @ 0x180546CDC (sub_180546CDC.c)
 */

__int64 __fastcall sub_180546D7C(__int64 a1, unsigned int a2)
{
  __int64 v2; // rbx
  RTL_SRWLOCK *v5; // rdi
  const EVENT_DESCRIPTOR *v6; // rsi
  unsigned int v7; // eax
  unsigned int v8; // ebx

  v2 = a2;
  if ( !*(_QWORD *)(a1 + 8LL * a2) )
    return 0LL;
  v5 = (RTL_SRWLOCK *)(a1 + 264);
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 264));
  v6 = *(const EVENT_DESCRIPTOR **)(a1 + 8 * v2);
  *(_QWORD *)(a1 + 8 * v2) = 0LL;
  v7 = sub_180546C94((__int64)v6);
  *(_DWORD *)(a1 + 256) -= v7;
  v8 = v7;
  ReleaseSRWLockExclusive(v5);
  sub_180546CDC(*(_QWORD *)(*(_QWORD *)(a1 + 328) + 32LL), v6);
  return v8;
}
