/*
 * XREFs of sub_180085914 @ 0x180085914
 * Callers:
 *     sub_1800864AC @ 0x1800864AC (sub_1800864AC.c)
 *     sub_1800A0204 @ 0x1800A0204 (sub_1800A0204.c)
 *     sub_1805498F0 @ 0x1805498F0 (sub_1805498F0.c)
 * Callees:
 *     sub_180014BAC @ 0x180014BAC (sub_180014BAC.c)
 *     sub_18003C710 @ 0x18003C710 (sub_18003C710.c)
 *     sub_18003CE4C @ 0x18003CE4C (sub_18003CE4C.c)
 *     sub_180085A34 @ 0x180085A34 (sub_180085A34.c)
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_18009A814 @ 0x18009A814 (sub_18009A814.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

int __fastcall sub_180085914(__int64 a1, int a2)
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

  sub_18003C710(a1, &SRWLock);
  v4 = sub_180014BAC(*(_QWORD *)(a1 + 48), a2, &v12);
  v5 = SRWLock;
  v6 = v4;
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  if ( v6 )
  {
    LODWORD(v7) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  }
  else
  {
    v7 = sub_180085A34(v5, sub_18006BDE0);
    v8 = *(_DWORD **)(v7 + 8);
    if ( *v8 > 5u )
    {
      LODWORD(v7) = sub_180088F14(*(_QWORD *)(v7 + 8), 0x400000000000LL);
      if ( (_BYTE)v7 )
      {
        CurrentThreadId = GetCurrentThreadId();
        v10 = *(_QWORD *)(a1 + 48);
        LODWORD(SRWLock) = CurrentThreadId;
        v12 = a2;
        v14 = 0x1000000LL;
        LODWORD(v7) = sub_18003CE4C(
                        (__int64)v8,
                        byte_18063A394,
                        (const GUID *)(v10 + 8),
                        0LL,
                        (__int64)&v14,
                        (__int64)&v12,
                        (__int64)&SRWLock);
      }
    }
  }
  if ( *(_DWORD *)(a1 + 32) )
    LODWORD(v7) = sub_18009A814(a1 + 8);
  return v7;
}
