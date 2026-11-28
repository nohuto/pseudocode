/*
 * XREFs of sub_18006554C @ 0x18006554C
 * Callers:
 *     sub_180018760 @ 0x180018760 (sub_180018760.c)
 *     sub_1800188D0 @ 0x1800188D0 (sub_1800188D0.c)
 *     sub_180018980 @ 0x180018980 (sub_180018980.c)
 *     sub_18010B720 @ 0x18010B720 (sub_18010B720.c)
 *     sub_18010DBF0 @ 0x18010DBF0 (sub_18010DBF0.c)
 *     sub_1802801B4 @ 0x1802801B4 (sub_1802801B4.c)
 *     sub_1802FAE70 @ 0x1802FAE70 (sub_1802FAE70.c)
 *     sub_18031AB70 @ 0x18031AB70 (sub_18031AB70.c)
 *     sub_1804B2B30 @ 0x1804B2B30 (sub_1804B2B30.c)
 *     sub_1804B2E70 @ 0x1804B2E70 (sub_1804B2E70.c)
 *     sub_1804B3110 @ 0x1804B3110 (sub_1804B3110.c)
 *     sub_1804B5F0C @ 0x1804B5F0C (sub_1804B5F0C.c)
 *     sub_1804B6058 @ 0x1804B6058 (sub_1804B6058.c)
 *     sub_180515130 @ 0x180515130 (sub_180515130.c)
 *     sub_180517BA4 @ 0x180517BA4 (sub_180517BA4.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18006554C(__int64 *a1, __int64 a2, PWSTR *a3)
{
  __int64 v4; // rax
  HRESULT v5; // ebx
  PROPVARIANT propvar; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  v4 = *a1;
  memset(&propvar, 0, sizeof(propvar));
  v5 = (*(__int64 (__fastcall **)(__int64 *, __int64, PROPVARIANT *))(v4 + 24))(a1, a2, &propvar);
  if ( v5 >= 0 )
  {
    v5 = PropVariantToStringAlloc(&propvar, a3);
    PropVariantClear(&propvar);
  }
  return (unsigned int)v5;
}
