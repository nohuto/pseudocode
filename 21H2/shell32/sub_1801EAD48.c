/*
 * XREFs of sub_1801EAD48 @ 0x1801EAD48
 * Callers:
 *     sub_1801EA310 @ 0x1801EA310 (sub_1801EA310.c)
 *     sub_1801EA420 @ 0x1801EA420 (sub_1801EA420.c)
 *     sub_1802B19E4 @ 0x1802B19E4 (sub_1802B19E4.c)
 *     sub_1803D34A0 @ 0x1803D34A0 (sub_1803D34A0.c)
 * Callees:
 *     sub_180051094 @ 0x180051094 (sub_180051094.c)
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_1801E9968 @ 0x1801E9968 (sub_1801E9968.c)
 */

void __fastcall sub_1801EAD48(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rcx
  _DWORD *v4; // rcx
  RTL_SRWLOCK *v5; // rcx
  PSRWLOCK SRWLock; // [rsp+20h] [rbp-18h] BYREF

  sub_1801E9968(a1, &SRWLock);
  v2 = *(_QWORD *)(a1 + 48);
  v4 = (_DWORD *)sub_180051094(v3, sub_18006BBA0)[1];
  if ( *v4 > 5u && sub_180088F14((__int64)v4, 0x200000000000LL) )
    EtwEventActivityIdControl(3u, (LPGUID)(v2 + 8));
  else
    *(_OWORD *)(v2 + 8) = 0LL;
  v5 = SRWLock;
  *(_DWORD *)v2 = 1;
  if ( v5 )
    ReleaseSRWLockExclusive(v5);
}
