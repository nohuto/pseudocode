/*
 * XREFs of sub_1803D5884 @ 0x1803D5884
 * Callers:
 *     sub_1803D5564 @ 0x1803D5564 (sub_1803D5564.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803D4CB8 @ 0x1803D4CB8 (sub_1803D4CB8.c)
 */

__int64 __fastcall sub_1803D5884(__int64 a1, unsigned __int16 *a2, __int64 a3, _QWORD *a4)
{
  int v5; // ebx
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF

  *a4 = 0LL;
  v5 = sub_1803D4CB8(a2, (__int64)a2, &v7);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 24LL))(v7, 0LL);
    if ( v5 >= 0 )
      v5 = (**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))v7)(v7, &stru_18061F1D8, a4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v5;
}
