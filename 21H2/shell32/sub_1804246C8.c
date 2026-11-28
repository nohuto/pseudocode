/*
 * XREFs of sub_1804246C8 @ 0x1804246C8
 * Callers:
 *     sub_18042369C @ 0x18042369C (sub_18042369C.c)
 *     sub_180423748 @ 0x180423748 (sub_180423748.c)
 *     sub_1804237F4 @ 0x1804237F4 (sub_1804237F4.c)
 *     sub_1804238A0 @ 0x1804238A0 (sub_1804238A0.c)
 * Callees:
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_1801E9968 @ 0x1801E9968 (sub_1801E9968.c)
 *     sub_1804244FC @ 0x1804244FC (sub_1804244FC.c)
 */

void __fastcall sub_1804246C8(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rcx
  _DWORD *v4; // rcx
  RTL_SRWLOCK *v5; // rcx
  PSRWLOCK SRWLock; // [rsp+20h] [rbp-18h] BYREF

  sub_1801E9968(a1, &SRWLock);
  v2 = *(_QWORD *)(a1 + 48);
  v4 = (_DWORD *)sub_1804244FC(v3, (void (*)(void))sub_180421FD0)[1];
  if ( *v4 > 5u && sub_180088F14((__int64)v4, 0x200000000000LL) )
    EtwEventActivityIdControl(3u, (LPGUID)(v2 + 8));
  else
    *(_OWORD *)(v2 + 8) = 0LL;
  v5 = SRWLock;
  *(_DWORD *)v2 = 1;
  if ( v5 )
    ReleaseSRWLockExclusive(v5);
}
