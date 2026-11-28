/*
 * XREFs of sub_1800D276C @ 0x1800D276C
 * Callers:
 *     sub_1800D2438 @ 0x1800D2438 (sub_1800D2438.c)
 *     sub_1804CF434 @ 0x1804CF434 (sub_1804CF434.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800D276C(__int64 *a1, int a2)
{
  __int64 v4; // rcx
  __int64 result; // rax
  __int64 v6; // rcx
  int v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+24h] [rbp-24h]
  int v9; // [rsp+2Ch] [rbp-1Ch]

  v4 = *a1;
  if ( !v4 )
    return 2147942414LL;
  v7 = 16;
  v8 = 0LL;
  v9 = 0;
  result = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v4 + 56LL))(v4, &v7);
  if ( (int)result >= 0 )
  {
    v6 = *a1;
    HIDWORD(v8) = a2;
    return (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 48LL))(v6, &v7);
  }
  return result;
}
