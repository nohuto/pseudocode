/*
 * XREFs of sub_180246B0C @ 0x180246B0C
 * Callers:
 *     sub_180244588 @ 0x180244588 (sub_180244588.c)
 *     sub_180259C6C @ 0x180259C6C (sub_180259C6C.c)
 *     sub_180259D18 @ 0x180259D18 (sub_180259D18.c)
 *     sub_180449FD4 @ 0x180449FD4 (sub_180449FD4.c)
 * Callees:
 *     sub_180082B8C @ 0x180082B8C (sub_180082B8C.c)
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_1801E9968 @ 0x1801E9968 (sub_1801E9968.c)
 */

void __fastcall sub_180246B0C(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rcx
  _DWORD *v4; // rcx
  RTL_SRWLOCK *v5; // rcx
  PSRWLOCK SRWLock; // [rsp+20h] [rbp-18h] BYREF

  sub_1801E9968(a1, &SRWLock);
  v2 = *(_QWORD *)(a1 + 48);
  v4 = (_DWORD *)sub_180082B8C(v3, (void (*)(void))sub_180110FD0)[1];
  if ( *v4 > 5u && sub_180088F14((__int64)v4, 0x200000000000LL) )
    EtwEventActivityIdControl(3u, (LPGUID)(v2 + 8));
  else
    *(_OWORD *)(v2 + 8) = 0LL;
  v5 = SRWLock;
  *(_DWORD *)v2 = 1;
  if ( v5 )
    ReleaseSRWLockExclusive(v5);
}
