/*
 * XREFs of sub_1804B8D20 @ 0x1804B8D20
 * Callers:
 *     sub_1804B3CC0 @ 0x1804B3CC0 (sub_1804B3CC0.c)
 *     sub_1804B3D10 @ 0x1804B3D10 (sub_1804B3D10.c)
 *     sub_1804B3D70 @ 0x1804B3D70 (sub_1804B3D70.c)
 * Callees:
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804B8D20(__int64 a1, char **a2)
{
  __int64 result; // rax
  __int64 v4; // rdx
  unsigned __int64 v5; // r9
  __int64 v6; // [rsp+20h] [rbp-28h]
  const WCHAR *v7; // [rsp+30h] [rbp-18h] BYREF

  result = (*(__int64 (__fastcall **)(__int64, const WCHAR **, _QWORD))(*(_QWORD *)a1 + 112LL))(a1, &v7, 0LL);
  if ( (int)result >= 0 )
  {
    if ( v7 && *v7 )
    {
      v5 = -1LL;
      do
        ++v5;
      while ( v7[v5] );
      return sub_180086AE0(0LL, v4, v7, v5, v6, a2);
    }
    else
    {
      *a2 = 0LL;
      return 0LL;
    }
  }
  return result;
}
