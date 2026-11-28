/*
 * XREFs of sub_180514360 @ 0x180514360
 * Callers:
 *     sub_180513860 @ 0x180513860 (sub_180513860.c)
 *     sub_18051BD30 @ 0x18051BD30 (sub_18051BD30.c)
 *     sub_18051C140 @ 0x18051C140 (sub_18051C140.c)
 *     sub_18051ED30 @ 0x18051ED30 (sub_18051ED30.c)
 *     sub_180522844 @ 0x180522844 (sub_180522844.c)
 *     sub_1805242C0 @ 0x1805242C0 (sub_1805242C0.c)
 * Callees:
 *     sub_18003CE4C @ 0x18003CE4C (sub_18003CE4C.c)
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_18009A814 @ 0x18009A814 (sub_18009A814.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801E9968 @ 0x1801E9968 (sub_1801E9968.c)
 *     sub_1801EA180 @ 0x1801EA180 (sub_1801EA180.c)
 *     sub_180514BEC @ 0x180514BEC (sub_180514BEC.c)
 */

char __fastcall sub_180514360(__int64 a1, int a2)
{
  bool v4; // al
  PSRWLOCK v5; // rcx
  bool v6; // di
  __int64 v7; // rax
  _DWORD *v8; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v10; // r8
  int v12; // [rsp+40h] [rbp-28h] BYREF
  PSRWLOCK SRWLock; // [rsp+48h] [rbp-20h] BYREF
  __int64 v14; // [rsp+50h] [rbp-18h] BYREF

  sub_1801E9968(a1, &SRWLock);
  v4 = sub_1801EA180(*(_QWORD *)(a1 + 48), a2, &v12);
  v5 = SRWLock;
  v6 = v4;
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  if ( v6 )
  {
    LOBYTE(v7) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  }
  else
  {
    v7 = sub_180514BEC(v5, sub_180513240);
    v8 = *(_DWORD **)(v7 + 8);
    if ( *v8 > 5u )
    {
      LOBYTE(v7) = sub_180088F14(*(_QWORD *)(v7 + 8), 0x200000000000LL);
      if ( (_BYTE)v7 )
      {
        CurrentThreadId = GetCurrentThreadId();
        v10 = *(_QWORD *)(a1 + 48);
        LODWORD(SRWLock) = CurrentThreadId;
        v12 = a2;
        v14 = 0x1000000LL;
        LOBYTE(v7) = sub_18003CE4C(
                       (__int64)v8,
                       byte_180639785,
                       (const GUID *)(v10 + 8),
                       0LL,
                       (__int64)&v14,
                       (__int64)&v12,
                       (__int64)&SRWLock);
      }
    }
  }
  if ( *(_DWORD *)(a1 + 32) )
    LOBYTE(v7) = sub_18009A814(a1 + 8);
  return v7;
}
