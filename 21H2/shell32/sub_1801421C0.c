/*
 * XREFs of sub_1801421C0 @ 0x1801421C0
 * Callers:
 *     sub_180142298 @ 0x180142298 (sub_180142298.c)
 * Callees:
 *     sub_18003CE4C @ 0x18003CE4C (sub_18003CE4C.c)
 *     sub_18009A814 @ 0x18009A814 (sub_18009A814.c)
 *     sub_1800AAD7C @ 0x1800AAD7C (sub_1800AAD7C.c)
 *     sub_18012E070 @ 0x18012E070 (sub_18012E070.c)
 *     sub_180131744 @ 0x180131744 (sub_180131744.c)
 *     sub_180131D20 @ 0x180131D20 (sub_180131D20.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

int __fastcall sub_1801421C0(__int64 a1, int a2)
{
  bool v4; // bl
  __int64 v5; // rcx
  _DWORD *v6; // rax
  __int64 v7; // rbx
  DWORD CurrentThreadId; // eax
  __int64 v9; // r8
  DWORD v11; // [rsp+60h] [rbp+8h] BYREF
  RTL_SRWLOCK *v12; // [rsp+70h] [rbp+18h] BYREF
  __int64 v13; // [rsp+78h] [rbp+20h] BYREF

  sub_18012E070(a1, &v12);
  v4 = sub_180131D20(*(_QWORD *)(a1 + 48), a2, (int *)&v11);
  sub_1800AAD7C(&v12);
  if ( v4 )
  {
    LODWORD(v6) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  }
  else
  {
    v6 = (_DWORD *)sub_180131744(v5);
    v7 = (__int64)v6;
    if ( *v6 > 5u )
    {
      CurrentThreadId = GetCurrentThreadId();
      v9 = *(_QWORD *)(a1 + 48);
      v11 = CurrentThreadId;
      LODWORD(v12) = a2;
      v13 = 0x1000000LL;
      LODWORD(v6) = sub_18003CE4C(
                      v7,
                      byte_18063B139,
                      (const GUID *)(v9 + 8),
                      0LL,
                      (__int64)&v13,
                      (__int64)&v12,
                      (__int64)&v11);
    }
  }
  if ( *(_DWORD *)(a1 + 32) )
    LODWORD(v6) = sub_18009A814(a1 + 8);
  return (int)v6;
}
