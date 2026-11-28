/*
 * XREFs of sub_18014DBF4 @ 0x18014DBF4
 * Callers:
 *     sub_18014B900 @ 0x18014B900 (sub_18014B900.c)
 *     sub_18014B920 @ 0x18014B920 (sub_18014B920.c)
 *     sub_18014B940 @ 0x18014B940 (sub_18014B940.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     unknown_libname_940 @ 0x1801E0374 (unknown_libname_940.c)
 */

__int64 __fastcall sub_18014DBF4(__int64 a1, _QWORD *a2)
{
  __int64 *v3; // rax
  __int64 v4; // rcx
  __int64 result; // rax
  int v6; // [rsp+30h] [rbp+8h] BYREF

  try
  {
    v3 = (__int64 *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 32LL))(a1);
    v4 = *v3;
    *v3 = 0LL;
    *a2 = v4;
    unknown_libname_940(&v6);
    result = 0LL;
  }
  catch ( ... )
  {
    return *(unsigned int *)sub_180204AB8(&v6);
  }
  return result;
}
