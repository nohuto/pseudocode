/*
 * XREFs of sub_180450838 @ 0x180450838
 * Callers:
 *     sub_180453AF8 @ 0x180453AF8 (sub_180453AF8.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_180043CB0 @ 0x180043CB0 (sub_180043CB0.c)
 *     sub_18004C7D0 @ 0x18004C7D0 (sub_18004C7D0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180452A5C @ 0x180452A5C (sub_180452A5C.c)
 *     sub_180455340 @ 0x180455340 (sub_180455340.c)
 */

__int64 __fastcall sub_180450838(__int64 a1, __int64 a2, int a3)
{
  __int64 result; // rax
  int v6; // edi
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // [rsp+20h] [rbp-28h] BYREF
  int v10; // [rsp+28h] [rbp-20h]

  if ( a3 == 1 )
  {
    result = sub_180452A5C(a1, a2);
    v6 = result;
    if ( (_DWORD)result != -1 )
    {
      v7 = sub_180040E20(*(_QWORD *)(a1 + 24), result);
      sub_180455340(v7, 0LL);
      return sub_18004C7D0(*(int **)(a1 + 24), v6);
    }
  }
  else if ( a3 == 2 )
  {
    v8 = *(_QWORD *)(a1 + 24);
    v9 = a2;
    v10 = 2;
    result = sub_180043CB0(v8, 0x7FFFFFFF, &v9);
    if ( (_DWORD)result != -1 )
      return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
  }
  else
  {
    result = sub_180452A5C(a1, a2);
    if ( (_DWORD)result != -1 )
    {
      result = sub_180040E20(*(_QWORD *)(a1 + 24), result);
      *(_DWORD *)(result + 8) = a3;
    }
  }
  return result;
}
