/*
 * XREFs of sub_180224B38 @ 0x180224B38
 * Callers:
 *     sub_180215608 @ 0x180215608 (sub_180215608.c)
 *     sub_1802156C0 @ 0x1802156C0 (sub_1802156C0.c)
 *     sub_180273C30 @ 0x180273C30 (sub_180273C30.c)
 *     sub_180317F70 @ 0x180317F70 (sub_180317F70.c)
 *     sub_18031801C @ 0x18031801C (sub_18031801C.c)
 *     sub_18043EB10 @ 0x18043EB10 (sub_18043EB10.c)
 *     sub_180480674 @ 0x180480674 (sub_180480674.c)
 *     sub_18048073C @ 0x18048073C (sub_18048073C.c)
 *     sub_18053CBA8 @ 0x18053CBA8 (sub_18053CBA8.c)
 *     sub_1805ABB10 @ 0x1805ABB10 (sub_1805ABB10.c)
 * Callees:
 *     sub_18003C710 @ 0x18003C710 (sub_18003C710.c)
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_180089268 @ 0x180089268 (sub_180089268.c)
 */

void __fastcall sub_180224B38(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rcx
  _DWORD *v4; // rcx
  RTL_SRWLOCK *v5; // rcx
  PSRWLOCK SRWLock; // [rsp+20h] [rbp-18h] BYREF

  sub_18003C710(a1, &SRWLock);
  v2 = *(_QWORD *)(a1 + 48);
  v4 = (_DWORD *)sub_180089268(v3, sub_18006A9A0)[1];
  if ( *v4 > 5u && sub_180088F14((__int64)v4, 0x200000000000LL) )
    EtwEventActivityIdControl(3u, (LPGUID)(v2 + 8));
  else
    *(_OWORD *)(v2 + 8) = 0LL;
  v5 = SRWLock;
  *(_DWORD *)v2 = 1;
  if ( v5 )
    ReleaseSRWLockExclusive(v5);
}
