/*
 * XREFs of sub_1803BDBF8 @ 0x1803BDBF8
 * Callers:
 *     sub_1803BD5AC @ 0x1803BD5AC (sub_1803BD5AC.c)
 *     sub_1804DB064 @ 0x1804DB064 (sub_1804DB064.c)
 *     sub_1804E9424 @ 0x1804E9424 (sub_1804E9424.c)
 *     sub_1804E94D0 @ 0x1804E94D0 (sub_1804E94D0.c)
 * Callees:
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_180089268 @ 0x180089268 (sub_180089268.c)
 *     sub_1801E9968 @ 0x1801E9968 (sub_1801E9968.c)
 */

void __fastcall sub_1803BDBF8(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rcx
  _DWORD *v4; // rcx
  RTL_SRWLOCK *v5; // rcx
  PSRWLOCK SRWLock; // [rsp+20h] [rbp-18h] BYREF

  sub_1801E9968(a1, &SRWLock);
  v2 = *(_QWORD *)(a1 + 48);
  v4 = (_DWORD *)sub_180089268(v3, sub_18006A9A0)[1];
  if ( *v4 > 5u && sub_180088F14((__int64)v4, 0x400000000000LL) )
    EtwEventActivityIdControl(3u, (LPGUID)(v2 + 8));
  else
    *(_OWORD *)(v2 + 8) = 0LL;
  v5 = SRWLock;
  *(_DWORD *)v2 = 1;
  if ( v5 )
    ReleaseSRWLockExclusive(v5);
}
