/*
 * XREFs of sub_1802AE68C @ 0x1802AE68C
 * Callers:
 *     sub_1802AE738 @ 0x1802AE738 (sub_1802AE738.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802AE0D4 @ 0x1802AE0D4 (sub_1802AE0D4.c)
 */

__int64 __fastcall sub_1802AE68C(
        __int64 (__fastcall *a1)(__int64, const IID *, __int64 *),
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5)
{
  __int64 v8; // rdx
  int v9; // ebx
  __int64 v10; // r9
  __int64 v12; // [rsp+30h] [rbp-38h] BYREF

  *a5 = 0LL;
  v9 = a1(a2, &stru_18061F450, &v12);
  if ( v9 >= 0 )
  {
    sub_1802AE0D4(a2, v8, (__int64)&v12, v10);
    v9 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD *))(*(_QWORD *)v12 + 24LL))(v12, a3, a4, a5);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return (unsigned int)v9;
}
