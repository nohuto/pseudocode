/*
 * XREFs of sub_180137A00 @ 0x180137A00
 * Callers:
 *     sub_180136840 @ 0x180136840 (sub_180136840.c)
 * Callees:
 *     sub_18003CE4C @ 0x18003CE4C (sub_18003CE4C.c)
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_18009A814 @ 0x18009A814 (sub_18009A814.c)
 *     sub_1800AAD7C @ 0x1800AAD7C (sub_1800AAD7C.c)
 *     sub_18012E070 @ 0x18012E070 (sub_18012E070.c)
 *     sub_180131D20 @ 0x180131D20 (sub_180131D20.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18027C51C @ 0x18027C51C (sub_18027C51C.c)
 */

char __fastcall sub_180137A00(__int64 a1, int a2)
{
  bool v3; // bl
  _DWORD *v4; // rax
  __int64 v5; // rbx
  DWORD CurrentThreadId; // eax
  __int64 v7; // r8
  RTL_SRWLOCK *v9; // [rsp+50h] [rbp+8h] BYREF
  DWORD v10; // [rsp+58h] [rbp+10h] BYREF
  __int64 v11; // [rsp+60h] [rbp+18h] BYREF

  v10 = a2;
  sub_18012E070(a1, &v9);
  v3 = sub_180131D20(*(_QWORD *)(a1 + 48), 0, (int *)&v10);
  sub_1800AAD7C(&v9);
  if ( v3 )
  {
    LOBYTE(v4) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  }
  else
  {
    v4 = (_DWORD *)sub_18027C51C();
    v5 = (__int64)v4;
    if ( *v4 > 5u )
    {
      LOBYTE(v4) = sub_180088F14((__int64)v4, 0x400000000000LL);
      if ( (_BYTE)v4 )
      {
        CurrentThreadId = GetCurrentThreadId();
        v7 = *(_QWORD *)(a1 + 48);
        LODWORD(v9) = 0;
        v10 = CurrentThreadId;
        v11 = 0x1000000LL;
        LOBYTE(v4) = sub_18003CE4C(
                       v5,
                       byte_18063A394,
                       (const GUID *)(v7 + 8),
                       0LL,
                       (__int64)&v11,
                       (__int64)&v9,
                       (__int64)&v10);
      }
    }
  }
  if ( *(_DWORD *)(a1 + 32) )
    LOBYTE(v4) = sub_18009A814(a1 + 8);
  return (char)v4;
}
