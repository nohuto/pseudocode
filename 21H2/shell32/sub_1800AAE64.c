/*
 * XREFs of sub_1800AAE64 @ 0x1800AAE64
 * Callers:
 *     sub_1800AB404 @ 0x1800AB404 (sub_1800AB404.c)
 * Callees:
 *     sub_18003C710 @ 0x18003C710 (sub_18003C710.c)
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_180089370 @ 0x180089370 (sub_180089370.c)
 *     sub_1800AAD98 @ 0x1800AAD98 (sub_1800AAD98.c)
 *     sub_18012174C @ 0x18012174C (sub_18012174C.c)
 *     sub_1801FF3D8 @ 0x1801FF3D8 (sub_1801FF3D8.c)
 */

void __fastcall sub_1800AAE64(__int64 a1, __int64 a2)
{
  __int64 v4; // rdi
  __int64 v5; // rcx
  _DWORD *v6; // rcx
  RTL_SRWLOCK *v7; // rcx
  __int64 v8; // rdi
  DWORD CurrentThreadId; // eax
  PSRWLOCK SRWLock; // [rsp+40h] [rbp-28h] BYREF
  __int64 v11; // [rsp+48h] [rbp-20h] BYREF
  __int64 v12; // [rsp+50h] [rbp-18h] BYREF

  sub_18003C710(a1, &SRWLock);
  v4 = *(_QWORD *)(a1 + 48);
  v6 = (_DWORD *)sub_1800AAD98(v5, (void (*)(void))sub_18006AF30)[1];
  if ( *v6 > 5u && sub_180088F14((__int64)v6, 0x400000000000LL) )
    EtwEventActivityIdControl(3u, (LPGUID)(v4 + 8));
  else
    *(_OWORD *)(v4 + 8) = 0LL;
  v7 = SRWLock;
  *(_DWORD *)v4 = 1;
  if ( v7 )
    ReleaseSRWLockExclusive(v7);
  v8 = sub_1800AAD98((__int64)v7, (void (*)(void))sub_18006AF30)[1];
  if ( *(_DWORD *)v8 > 5u
    && (*(_QWORD *)(v8 + 16) & 0x400000000000LL) != 0
    && (*(_QWORD *)(v8 + 24) & 0x400000000000LL) == *(_QWORD *)(v8 + 24) )
  {
    v11 = a2;
    CurrentThreadId = GetCurrentThreadId();
    v12 = 0LL;
    LODWORD(SRWLock) = CurrentThreadId;
    sub_18012174C(a1);
    sub_1801FF3D8(v8, (__int64)&v12, (__int64)&SRWLock, (__int64)&v11);
  }
  if ( !*(_DWORD *)(a1 + 32) )
    sub_180089370(a1 + 8);
}
