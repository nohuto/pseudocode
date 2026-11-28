/*
 * XREFs of sub_180215778 @ 0x180215778
 * Callers:
 *     sub_1802202E4 @ 0x1802202E4 (sub_1802202E4.c)
 *     sub_18043E170 @ 0x18043E170 (sub_18043E170.c)
 *     sub_1805AB798 @ 0x1805AB798 (sub_1805AB798.c)
 *     sub_1805AB8CC @ 0x1805AB8CC (sub_1805AB8CC.c)
 * Callees:
 *     sub_18003CE4C @ 0x18003CE4C (sub_18003CE4C.c)
 *     sub_180089268 @ 0x180089268 (sub_180089268.c)
 *     sub_18009A814 @ 0x18009A814 (sub_18009A814.c)
 *     sub_1801E9968 @ 0x1801E9968 (sub_1801E9968.c)
 *     sub_1801EA180 @ 0x1801EA180 (sub_1801EA180.c)
 *     sub_1802129B0 @ 0x1802129B0 (sub_1802129B0.c)
 */

int __fastcall sub_180215778(__int64 a1, int a2)
{
  bool v4; // al
  PSRWLOCK v5; // rcx
  bool v6; // di
  __int64 *v7; // rax
  _DWORD *v8; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v10; // r8
  DWORD v12; // [rsp+40h] [rbp-28h] BYREF
  PSRWLOCK SRWLock; // [rsp+48h] [rbp-20h] BYREF
  __int64 v14; // [rsp+50h] [rbp-18h] BYREF

  sub_1801E9968(a1, &SRWLock);
  v4 = sub_1801EA180(*(_QWORD *)(a1 + 48), a2, (int *)&v12);
  v5 = SRWLock;
  v6 = v4;
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  if ( v6 )
  {
    LODWORD(v7) = sub_1802129B0((_QWORD *)a1, v12);
  }
  else
  {
    v7 = sub_180089268((__int64)v5, sub_18006A9A0);
    v8 = (_DWORD *)v7[1];
    if ( *v8 > 5u )
    {
      CurrentThreadId = GetCurrentThreadId();
      v10 = *(_QWORD *)(a1 + 48);
      v12 = CurrentThreadId;
      LODWORD(SRWLock) = a2;
      v14 = 0x1000000LL;
      LODWORD(v7) = sub_18003CE4C(
                      (__int64)v8,
                      byte_18063B139,
                      (const GUID *)(v10 + 8),
                      0LL,
                      (__int64)&v14,
                      (__int64)&SRWLock,
                      (__int64)&v12);
    }
  }
  if ( *(_DWORD *)(a1 + 32) )
    LODWORD(v7) = sub_18009A814(a1 + 8);
  return (int)v7;
}
