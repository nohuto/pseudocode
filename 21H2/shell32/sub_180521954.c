/*
 * XREFs of sub_180521954 @ 0x180521954
 * Callers:
 *     sub_18052179C @ 0x18052179C (sub_18052179C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1805202E0 @ 0x1805202E0 (sub_1805202E0.c)
 *     sub_180521AC4 @ 0x180521AC4 (sub_180521AC4.c)
 */

__int64 __fastcall sub_180521954(__int64 a1, unsigned int a2, unsigned int a3)
{
  int v5; // ebx
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF

  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a1 + 112LL))(a1, a3, &v7);
  if ( v5 >= 0 )
  {
    if ( (unsigned int)sub_1805202E0(a1, v7, a2) )
      v5 = sub_180521AC4(a2, a1, v7);
    else
      v5 = -2147467259;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v5;
}
