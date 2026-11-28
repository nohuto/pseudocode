/*
 * XREFs of sub_1800891BC @ 0x1800891BC
 * Callers:
 *     sub_180088F50 @ 0x180088F50 (sub_180088F50.c)
 * Callees:
 *     sub_18003C710 @ 0x18003C710 (sub_18003C710.c)
 *     sub_18003CD74 @ 0x18003CD74 (sub_18003CD74.c)
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_180089268 @ 0x180089268 (sub_180089268.c)
 *     sub_180089370 @ 0x180089370 (sub_180089370.c)
 *     sub_18012174C @ 0x18012174C (sub_18012174C.c)
 */

int __fastcall sub_1800891BC(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // rcx
  _DWORD *v4; // rcx
  RTL_SRWLOCK *v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rdi
  DWORD CurrentThreadId; // eax
  const GUID *v9; // rax
  PSRWLOCK SRWLock; // [rsp+30h] [rbp-18h] BYREF
  __int64 v12; // [rsp+38h] [rbp-10h] BYREF

  sub_18003C710(a1, &SRWLock);
  v2 = *(_QWORD *)(a1 + 48);
  v4 = *(_DWORD **)(sub_180089268(v3, sub_18006A9A0) + 8);
  if ( *v4 > 5u && sub_180088F14((__int64)v4, 0x200000000000LL) )
    EtwEventActivityIdControl(3u, (LPGUID)(v2 + 8));
  else
    *(_OWORD *)(v2 + 8) = 0LL;
  v5 = SRWLock;
  *(_DWORD *)v2 = 1;
  if ( v5 )
    ReleaseSRWLockExclusive(v5);
  v6 = sub_180089268(v5, sub_18006A9A0);
  v7 = *(_QWORD *)(v6 + 8);
  if ( *(_DWORD *)v7 > 5u && (*(_QWORD *)(v7 + 16) & 0x200000000000LL) != 0 )
  {
    v6 = *(_QWORD *)(v7 + 24) & 0x200000000000LL;
    if ( v6 == *(_QWORD *)(v7 + 24) )
    {
      CurrentThreadId = GetCurrentThreadId();
      v12 = 0LL;
      LODWORD(SRWLock) = CurrentThreadId;
      v9 = (const GUID *)sub_18012174C(a1);
      LODWORD(v6) = sub_18003CD74(
                      v7,
                      byte_18064035F,
                      (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
                      v9,
                      (__int64)&v12,
                      (__int64)&SRWLock);
    }
  }
  if ( !*(_DWORD *)(a1 + 32) )
    LODWORD(v6) = sub_180089370(a1 + 8);
  return v6;
}
