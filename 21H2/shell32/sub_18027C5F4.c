/*
 * XREFs of sub_18027C5F4 @ 0x18027C5F4
 * Callers:
 *     sub_18003D430 @ 0x18003D430 (sub_18003D430.c)
 *     SHAppBarMessage @ 0x18027C960 (SHAppBarMessage.c)
 *     sub_180494380 @ 0x180494380 (sub_180494380.c)
 * Callees:
 *     sub_180014BAC @ 0x180014BAC (sub_180014BAC.c)
 *     sub_180014DA4 @ 0x180014DA4 (sub_180014DA4.c)
 *     sub_18003CE4C @ 0x18003CE4C (sub_18003CE4C.c)
 *     sub_18003D778 @ 0x18003D778 (sub_18003D778.c)
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_18009A814 @ 0x18009A814 (sub_18009A814.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

char __fastcall sub_18027C5F4(__int64 a1, int a2)
{
  bool v4; // al
  PSRWLOCK v5; // rcx
  bool v6; // di
  __int64 *v7; // rax
  _DWORD *v8; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v10; // r8
  int v12; // [rsp+40h] [rbp-28h] BYREF
  PSRWLOCK SRWLock; // [rsp+48h] [rbp-20h] BYREF
  __int64 v14; // [rsp+50h] [rbp-18h] BYREF

  sub_180014DA4(a1, &SRWLock);
  v4 = sub_180014BAC(*(_QWORD *)(a1 + 48), a2, &v12);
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
    v7 = sub_18003D778((__int64)v5, (void (*)(void))sub_18027BDA0);
    v8 = (_DWORD *)v7[1];
    if ( *v8 > 5u )
    {
      LOBYTE(v7) = sub_180088F14(v7[1], 0x200000000000LL);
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
  return (char)v7;
}
