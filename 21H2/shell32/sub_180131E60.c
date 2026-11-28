/*
 * XREFs of sub_180131E60 @ 0x180131E60
 * Callers:
 *     sub_18012FBA4 @ 0x18012FBA4 (sub_18012FBA4.c)
 *     sub_1801300C0 @ 0x1801300C0 (sub_1801300C0.c)
 *     sub_180141990 @ 0x180141990 (sub_180141990.c)
 *     sub_18014228C @ 0x18014228C (sub_18014228C.c)
 *     sub_180144490 @ 0x180144490 (sub_180144490.c)
 *     sub_1801454D4 @ 0x1801454D4 (sub_1801454D4.c)
 * Callees:
 *     sub_18003CE4C @ 0x18003CE4C (sub_18003CE4C.c)
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_1800AAD7C @ 0x1800AAD7C (sub_1800AAD7C.c)
 *     sub_18012E070 @ 0x18012E070 (sub_18012E070.c)
 *     sub_180131744 @ 0x180131744 (sub_180131744.c)
 *     sub_180131D20 @ 0x180131D20 (sub_180131D20.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180131E60(__int64 *a1, int a2)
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

  sub_18012E070((__int64)a1, &v12);
  v4 = sub_180131D20(a1[6], a2, (int *)&v11);
  sub_1800AAD7C(&v12);
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64 *))(*a1 + 8))(a1);
  }
  else
  {
    v6 = (_DWORD *)sub_180131744(v5);
    v7 = (__int64)v6;
    if ( *v6 > 5u && sub_180088F14((__int64)v6, 0x400000000000LL) )
    {
      CurrentThreadId = GetCurrentThreadId();
      v9 = a1[6];
      v11 = CurrentThreadId;
      LODWORD(v12) = a2;
      v13 = 0x1000000LL;
      sub_18003CE4C(v7, byte_18063A394, (const GUID *)(v9 + 8), 0LL, (__int64)&v13, (__int64)&v12, (__int64)&v11);
    }
  }
  return sub_180130FE0((__int64)a1);
}
