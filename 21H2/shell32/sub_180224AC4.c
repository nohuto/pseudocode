/*
 * XREFs of sub_180224AC4 @ 0x180224AC4
 * Callers:
 *     sub_180215574 @ 0x180215574 (sub_180215574.c)
 *     sub_18043EA7C @ 0x18043EA7C (sub_18043EA7C.c)
 *     sub_1805ABBBC @ 0x1805ABBBC (sub_1805ABBBC.c)
 *     sub_1805ABC5C @ 0x1805ABC5C (sub_1805ABC5C.c)
 * Callees:
 *     sub_180089268 @ 0x180089268 (sub_180089268.c)
 *     sub_1801E9968 @ 0x1801E9968 (sub_1801E9968.c)
 */

void __fastcall sub_180224AC4(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rcx
  RTL_SRWLOCK *v4; // rcx
  PSRWLOCK SRWLock; // [rsp+20h] [rbp-18h] BYREF

  sub_1801E9968(a1, &SRWLock);
  v2 = *(_QWORD *)(a1 + 48);
  if ( *(_DWORD *)sub_180089268(v3, sub_18006A9A0)[1] <= 5u )
    *(_OWORD *)(v2 + 8) = 0LL;
  else
    EtwEventActivityIdControl(3u, (LPGUID)(v2 + 8));
  v4 = SRWLock;
  *(_DWORD *)v2 = 1;
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
}
