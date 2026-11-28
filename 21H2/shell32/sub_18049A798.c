/*
 * XREFs of sub_18049A798 @ 0x18049A798
 * Callers:
 *     sub_180497438 @ 0x180497438 (sub_180497438.c)
 *     sub_180499080 @ 0x180499080 (sub_180499080.c)
 * Callees:
 *     sub_18003CD74 @ 0x18003CD74 (sub_18003CD74.c)
 *     sub_18003D778 @ 0x18003D778 (sub_18003D778.c)
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_180089370 @ 0x180089370 (sub_180089370.c)
 *     sub_18012174C @ 0x18012174C (sub_18012174C.c)
 *     sub_1801E9968 @ 0x1801E9968 (sub_1801E9968.c)
 */

void __fastcall sub_18049A798(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // rcx
  _DWORD *v4; // rcx
  RTL_SRWLOCK *v5; // rcx
  __int64 *v6; // rax
  _DWORD *v7; // rdi
  DWORD CurrentThreadId; // eax
  const GUID *v9; // rax
  PSRWLOCK SRWLock; // [rsp+30h] [rbp-18h] BYREF
  __int64 v11; // [rsp+38h] [rbp-10h] BYREF

  sub_1801E9968(a1, &SRWLock);
  v2 = *(_QWORD *)(a1 + 48);
  v4 = (_DWORD *)sub_18003D778(v3, (void (*)(void))sub_18027BDA0)[1];
  if ( *v4 > 5u && sub_180088F14((__int64)v4, 0x200000000000LL) )
    EtwEventActivityIdControl(3u, (LPGUID)(v2 + 8));
  else
    *(_OWORD *)(v2 + 8) = 0LL;
  v5 = SRWLock;
  *(_DWORD *)v2 = 1;
  if ( v5 )
    ReleaseSRWLockExclusive(v5);
  v6 = sub_18003D778((__int64)v5, (void (*)(void))sub_18027BDA0);
  v7 = (_DWORD *)v6[1];
  if ( *v7 > 5u && sub_180088F14(v6[1], 0x200000000000LL) )
  {
    CurrentThreadId = GetCurrentThreadId();
    v11 = 0x2000000LL;
    LODWORD(SRWLock) = CurrentThreadId;
    v9 = (const GUID *)sub_18012174C(a1);
    sub_18003CD74(
      (__int64)v7,
      byte_180644555,
      (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
      v9,
      (__int64)&v11,
      (__int64)&SRWLock);
  }
  if ( !*(_DWORD *)(a1 + 32) )
    sub_180089370(a1 + 8);
}
