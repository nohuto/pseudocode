/*
 * XREFs of sub_180504F70 @ 0x180504F70
 * Callers:
 *     sub_1800D0930 @ 0x1800D0930 (sub_1800D0930.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180504F70(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, _DWORD *a5)
{
  __int64 result; // rax
  _BYTE v7[16]; // [rsp+20h] [rbp-68h] BYREF
  int v8; // [rsp+30h] [rbp-58h]
  int v9; // [rsp+34h] [rbp-54h]
  __int64 v10; // [rsp+38h] [rbp-50h]

  result = (*(__int64 (__fastcall **)(__int64, _BYTE *, __int64))(*(_QWORD *)a2 + 96LL))(a2, v7, 1LL);
  if ( (int)result >= 0 )
  {
    if ( v9 )
    {
      return 2147500037LL;
    }
    else
    {
      *a4 = v10;
      *a5 = v8;
    }
  }
  return result;
}
