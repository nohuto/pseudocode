/*
 * XREFs of sub_1802BDB58 @ 0x1802BDB58
 * Callers:
 *     sub_1802BC6A0 @ 0x1802BC6A0 (sub_1802BC6A0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802BBD10 @ 0x1802BBD10 (sub_1802BBD10.c)
 *     sub_1802BD464 @ 0x1802BD464 (sub_1802BD464.c)
 *     sub_1802BD7F8 @ 0x1802BD7F8 (sub_1802BD7F8.c)
 */

__int64 __fastcall sub_1802BDB58(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, void *, __int64 *),
        signed int a3,
        unsigned int a4,
        __int64 *a5,
        _BYTE *a6)
{
  signed int v7; // ebx
  __int64 v10; // rdx
  __int64 result; // rax
  signed int v12; // [rsp+30h] [rbp-48h] BYREF
  char v13; // [rsp+34h] [rbp-44h] BYREF

  v7 = a3;
  *a6 = 1;
  *a5 = 0LL;
  if ( a3 > *(_DWORD *)(a1 + 56) && (int)(*a2)[16](a2, &v12, (__int64 *)&v13) >= 0 && v7 > v12 )
  {
    v7 = sub_1802BBD10((unsigned int)v7, v10);
    if ( v7 > v12 )
      *a6 = 0;
  }
  if ( !*a6 )
    return sub_1802BD464(a1, v7, a4, (__int64)&stru_1806226F8, a5);
  result = sub_1802BD7F8(a1, a2);
  if ( (int)result >= 0 )
    return (**a2)(a2, (void *)&stru_1806226F8, a5);
  return result;
}
