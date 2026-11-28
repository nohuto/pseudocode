/*
 * XREFs of sub_18028E150 @ 0x18028E150
 * Callers:
 *     sub_18028C76C @ 0x18028C76C (sub_18028C76C.c)
 * Callees:
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_180089370 @ 0x180089370 (sub_180089370.c)
 *     sub_1800E7A60 @ 0x1800E7A60 (sub_1800E7A60.c)
 *     sub_18012174C @ 0x18012174C (sub_18012174C.c)
 *     sub_1801E9968 @ 0x1801E9968 (sub_1801E9968.c)
 *     sub_1801FF3D8 @ 0x1801FF3D8 (sub_1801FF3D8.c)
 */

void __fastcall sub_18028E150(__int64 a1, __int64 a2)
{
  __int64 v4; // rdi
  __int64 v5; // rcx
  _DWORD *v6; // rcx
  RTL_SRWLOCK *v7; // rcx
  __int64 *v8; // rax
  _DWORD *v9; // rdi
  DWORD CurrentThreadId; // eax
  const GUID *v11; // rax
  PSRWLOCK SRWLock; // [rsp+40h] [rbp-28h] BYREF
  __int64 v13; // [rsp+48h] [rbp-20h] BYREF
  __int64 v14; // [rsp+50h] [rbp-18h] BYREF

  sub_1801E9968(a1, &SRWLock);
  v4 = *(_QWORD *)(a1 + 48);
  v6 = (_DWORD *)sub_1800E7A60(v5, (void (*)(void))sub_18028C390)[1];
  if ( *v6 > 5u && sub_180088F14((__int64)v6, 0x200000000000LL) )
    EtwEventActivityIdControl(3u, (LPGUID)(v4 + 8));
  else
    *(_OWORD *)(v4 + 8) = 0LL;
  v7 = SRWLock;
  *(_DWORD *)v4 = 1;
  if ( v7 )
    ReleaseSRWLockExclusive(v7);
  v8 = sub_1800E7A60((__int64)v7, (void (*)(void))sub_18028C390);
  v9 = (_DWORD *)v8[1];
  if ( *v9 > 5u && sub_180088F14(v8[1], 0x200000000000LL) )
  {
    v13 = a2;
    CurrentThreadId = GetCurrentThreadId();
    v14 = 0LL;
    LODWORD(SRWLock) = CurrentThreadId;
    v11 = (const GUID *)sub_18012174C(a1);
    sub_1801FF3D8(
      (__int64)v9,
      byte_18063D77B,
      (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
      v11,
      (__int64)&v14,
      (__int64)&SRWLock,
      (void **)&v13);
  }
  if ( !*(_DWORD *)(a1 + 32) )
    sub_180089370(a1 + 8);
}
