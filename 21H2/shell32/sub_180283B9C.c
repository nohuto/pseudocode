/*
 * XREFs of sub_180283B9C @ 0x180283B9C
 * Callers:
 *     sub_1801298CC @ 0x1801298CC (sub_1801298CC.c)
 *     sub_1802817F0 @ 0x1802817F0 (sub_1802817F0.c)
 * Callees:
 *     sub_18003CE4C @ 0x18003CE4C (sub_18003CE4C.c)
 *     sub_180085A34 @ 0x180085A34 (sub_180085A34.c)
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_18009A814 @ 0x18009A814 (sub_18009A814.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801E9968 @ 0x1801E9968 (sub_1801E9968.c)
 *     sub_1801EA180 @ 0x1801EA180 (sub_1801EA180.c)
 */

char __fastcall sub_180283B9C(__int64 a1)
{
  bool v2; // al
  PSRWLOCK v3; // rcx
  bool v4; // di
  __int64 *v5; // rax
  _DWORD *v6; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v8; // r8
  int v10; // [rsp+40h] [rbp-28h] BYREF
  PSRWLOCK SRWLock; // [rsp+48h] [rbp-20h] BYREF
  __int64 v12[3]; // [rsp+50h] [rbp-18h] BYREF

  sub_1801E9968(a1, &SRWLock);
  v2 = sub_1801EA180(*(_QWORD *)(a1 + 48), 0, &v10);
  v3 = SRWLock;
  v4 = v2;
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  if ( v4 )
  {
    LOBYTE(v5) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  }
  else
  {
    v5 = sub_180085A34((__int64)v3, (void (*)(void))sub_18006BDE0);
    v6 = (_DWORD *)v5[1];
    if ( *v6 > 5u )
    {
      LOBYTE(v5) = sub_180088F14(v5[1], 0x400000000000LL);
      if ( (_BYTE)v5 )
      {
        CurrentThreadId = GetCurrentThreadId();
        v8 = *(_QWORD *)(a1 + 48);
        v10 = 0;
        LODWORD(SRWLock) = CurrentThreadId;
        v12[0] = 0x1000000LL;
        LOBYTE(v5) = sub_18003CE4C(
                       (__int64)v6,
                       byte_18063A394,
                       (const GUID *)(v8 + 8),
                       0LL,
                       (__int64)v12,
                       (__int64)&v10,
                       (__int64)&SRWLock);
      }
    }
  }
  if ( *(_DWORD *)(a1 + 32) )
    LOBYTE(v5) = sub_18009A814(a1 + 8);
  return (char)v5;
}
