/*
 * XREFs of sub_1802C5FF0 @ 0x1802C5FF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001C714 @ 0x18001C714 (sub_18001C714.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801DD148 @ 0x1801DD148 (sub_1801DD148.c)
 *     sub_180249F68 @ 0x180249F68 (sub_180249F68.c)
 */

__int64 __fastcall sub_1802C5FF0(RTL_SRWLOCK *a1, __int64 a2)
{
  PVOID Ptr; // rcx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF
  RTL_SRWLOCK *v7; // [rsp+38h] [rbp+10h] BYREF

  sub_180249F68(a1 + 14, &v7);
  if ( a1[21].Ptr != (PVOID)a2 )
  {
    v6 = a2;
    sub_18001C714(&v6);
    Ptr = a1[21].Ptr;
    a1[21].Ptr = (PVOID)a2;
    if ( Ptr )
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 16LL))(Ptr);
  }
  sub_1801DD148(&v7);
  return 0LL;
}
