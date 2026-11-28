/*
 * XREFs of sub_1802CD174 @ 0x1802CD174
 * Callers:
 *     sub_1802CD500 @ 0x1802CD500 (sub_1802CD500.c)
 * Callees:
 *     sub_180043CB0 @ 0x180043CB0 (sub_180043CB0.c)
 *     sub_1800C51B0 @ 0x1800C51B0 (sub_1800C51B0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802CD174(__int64 a1, _DWORD **a2)
{
  unsigned int v4; // ebx
  int v5; // eax
  bool v6; // sf
  _DWORD *v7; // rax
  int v9; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v10[16]; // [rsp+38h] [rbp-20h] BYREF

  v4 = 0;
  while ( 1 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, __int64, _BYTE *, int *))(*(_QWORD *)a1 + 24LL))(a1, 1LL, v10, &v9);
    v6 = v5 < 0;
    if ( v5 < 0 )
      break;
    if ( !v9 )
      goto LABEL_8;
    v7 = *a2;
    if ( !*a2 )
    {
      v7 = sub_1800C51B0(16, 4);
      *a2 = v7;
      if ( !v7 )
      {
        v5 = -2147024882;
LABEL_8:
        v6 = v5 < 0;
        break;
      }
    }
    sub_180043CB0((__int64)v7, 0x7FFFFFFF, v10);
  }
  if ( v6 )
    return (unsigned int)v5;
  return v4;
}
