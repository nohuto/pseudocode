/*
 * XREFs of sub_180461BC0 @ 0x180461BC0
 * Callers:
 *     sub_1804BA1CC @ 0x1804BA1CC (sub_1804BA1CC.c)
 *     sub_1804BA494 @ 0x1804BA494 (sub_1804BA494.c)
 *     sub_1804C8560 @ 0x1804C8560 (sub_1804C8560.c)
 *     sub_1804CA964 @ 0x1804CA964 (sub_1804CA964.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180461D60 @ 0x180461D60 (sub_180461D60.c)
 */

__int64 __fastcall sub_180461BC0(__int64 a1, __int64 a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rcx

  v3 = 0;
  v4 = sub_180461D60(a1, a2, 0LL, 0xFFFFFFFFLL);
  if ( v4 )
  {
    v3 = 1;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 64LL))(a1, v4);
  }
  return v3;
}
