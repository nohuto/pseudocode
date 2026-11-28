/*
 * XREFs of sub_18044E580 @ 0x18044E580
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800BFC64 @ 0x1800BFC64 (sub_1800BFC64.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180453754 @ 0x180453754 (sub_180453754.c)
 */

__int64 __fastcall sub_18044E580(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 result; // rax
  int v6; // ebx
  int v7; // [rsp+20h] [rbp-28h] BYREF
  char v8; // [rsp+24h] [rbp-24h]
  int v9; // [rsp+28h] [rbp-20h]

  *(_QWORD *)a2 = 0LL;
  *(_DWORD *)(a2 + 8) = -1;
  v4 = *(_QWORD *)(a1 + 840);
  v7 = 16;
  result = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v4 + 936LL))(v4, &v7);
  if ( (int)result >= 0 )
  {
    v6 = v9;
    if ( (v8 & 1) != 0 )
      v6 = v9 + 1;
    if ( v6 < 0 )
    {
      return 2147500037LL;
    }
    else if ( v6 < (int)sub_1800BFC64(*(_QWORD *)(a1 + 840)) )
    {
      return sub_180453754(a1 - 72, (unsigned int)v6, a2);
    }
    else
    {
      return 0LL;
    }
  }
  return result;
}
