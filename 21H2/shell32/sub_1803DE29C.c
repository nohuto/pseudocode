/*
 * XREFs of sub_1803DE29C @ 0x1803DE29C
 * Callers:
 *     sub_1803DE430 @ 0x1803DE430 (sub_1803DE430.c)
 * Callees:
 *     sub_18002AC30 @ 0x18002AC30 (sub_18002AC30.c)
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803DE29C(__int64 *a1)
{
  __int64 *v2; // rdi
  __int64 v3; // rcx
  void *v4; // rcx
  __int64 *v5; // rdi
  __int64 v6; // rsi
  __int128 v8; // [rsp+40h] [rbp-28h] BYREF

  *a1 = (__int64)&off_1805E4658;
  v2 = a1 + 34;
  v3 = a1[34];
  if ( v3 )
  {
    v8 = xmmword_1806505E0;
    (*(void (__fastcall **)(__int64, __int64, __int64, _QWORD, __int128 *, int))(*(_QWORD *)v3 + 72LL))(
      v3,
      a1[7],
      4294967292LL,
      0LL,
      &v8,
      1);
    sub_180035558(v2);
  }
  v4 = (void *)a1[24];
  if ( v4 )
    CloseThemeData(v4);
  v5 = a1 + 16;
  v6 = 8LL;
  do
  {
    if ( *v5 )
    {
      sub_18002AC30(*v5);
      *v5 = 0LL;
    }
    ++v5;
    --v6;
  }
  while ( v6 );
  return sub_180035558(a1 + 2);
}
