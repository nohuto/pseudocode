/*
 * XREFs of sub_180107FA0 @ 0x180107FA0
 * Callers:
 *     sub_1800664CC @ 0x1800664CC (sub_1800664CC.c)
 *     sub_1801E49D0 @ 0x1801E49D0 (sub_1801E49D0.c)
 *     sub_180212E20 @ 0x180212E20 (sub_180212E20.c)
 *     sub_18051FE90 @ 0x18051FE90 (sub_18051FE90.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180107FA0(
        __int64 a1,
        unsigned int a2,
        __int64 (__fastcall ***a3)(_QWORD, const IID *, __int64 *))
{
  int v5; // ebx
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF

  v5 = (**a3)(a3, &stru_180623778, &v7);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v7 + 48LL))(v7, a1, a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v5;
}
