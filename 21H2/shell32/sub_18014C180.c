/*
 * XREFs of sub_18014C180 @ 0x18014C180
 * Callers:
 *     <none>
 * Callees:
 *     sub_180124270 @ 0x180124270 (sub_180124270.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18014C180(__int64 a1, __int64 *a2)
{
  __int64 v3; // r8
  __int64 v4; // rcx
  __int64 v5; // rbx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  v3 = (a1 - 16) & -(__int64)(a1 != 0);
  v4 = v3 & -(__int64)(v3 != -40);
  v5 = v4 + 24;
  if ( v4 != -24 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v4 + 24);
  v7 = 0LL;
  sub_180124270(&v7);
  v7 = 0LL;
  *a2 = v5;
  sub_180124270(&v7);
  return 0LL;
}
