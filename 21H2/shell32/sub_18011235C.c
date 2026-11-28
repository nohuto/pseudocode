/*
 * XREFs of sub_18011235C @ 0x18011235C
 * Callers:
 *     sub_180111D5C @ 0x180111D5C (sub_180111D5C.c)
 *     sub_180206A2C @ 0x180206A2C (sub_180206A2C.c)
 *     sub_1802073C0 @ 0x1802073C0 (sub_1802073C0.c)
 * Callees:
 *     sub_180014BAC @ 0x180014BAC (sub_180014BAC.c)
 *     sub_180014DA4 @ 0x180014DA4 (sub_180014DA4.c)
 *     sub_18003CE4C @ 0x18003CE4C (sub_18003CE4C.c)
 *     sub_18009A814 @ 0x18009A814 (sub_18009A814.c)
 *     sub_1801123D0 @ 0x1801123D0 (sub_1801123D0.c)
 *     sub_180112478 @ 0x180112478 (sub_180112478.c)
 */

int __fastcall sub_18011235C(__int64 a1)
{
  bool v2; // al
  PSRWLOCK v3; // rcx
  bool v4; // di
  __int64 v5; // rax
  _DWORD *v6; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v8; // r8
  unsigned int v10; // [rsp+40h] [rbp-28h] BYREF
  PSRWLOCK SRWLock; // [rsp+48h] [rbp-20h] BYREF
  __int64 v12[3]; // [rsp+50h] [rbp-18h] BYREF

  sub_180014DA4(a1, &SRWLock);
  v2 = sub_180014BAC(*(_QWORD *)(a1 + 48), 0, (int *)&v10);
  v3 = SRWLock;
  v4 = v2;
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  if ( v4 )
  {
    LODWORD(v5) = sub_1801123D0(a1, v10);
  }
  else
  {
    v5 = sub_180112478(v3, sub_180205410);
    v6 = *(_DWORD **)(v5 + 8);
    if ( *v6 > 5u )
    {
      CurrentThreadId = GetCurrentThreadId();
      v8 = *(_QWORD *)(a1 + 48);
      LODWORD(SRWLock) = 0;
      v10 = CurrentThreadId;
      v12[0] = 0x1000000LL;
      LODWORD(v5) = sub_18003CE4C(
                      (__int64)v6,
                      byte_18063B139,
                      (const GUID *)(v8 + 8),
                      0LL,
                      (__int64)v12,
                      (__int64)&SRWLock,
                      (__int64)&v10);
    }
  }
  if ( *(_DWORD *)(a1 + 32) )
    LODWORD(v5) = sub_18009A814(a1 + 8);
  return v5;
}
