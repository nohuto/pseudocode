/*
 * XREFs of sub_18026129C @ 0x18026129C
 * Callers:
 *     sub_1802634C0 @ 0x1802634C0 (sub_1802634C0.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180035524 @ 0x180035524 (sub_180035524.c)
 *     sub_1800FE694 @ 0x1800FE694 (sub_1800FE694.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180265380 @ 0x180265380 (sub_180265380.c)
 */

__int64 __fastcall sub_18026129C(__int64 a1, __int64 a2)
{
  int v3; // ebx
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  v5 = 0LL;
  if ( a2 )
    v3 = sub_180265380(a2, &v5);
  else
    v3 = 0;
  if ( v3 >= 0 )
  {
    v3 = -2147024882;
    if ( *(_QWORD *)(a1 + 152) || sub_180035524((__int64 *)(a1 + 152), 8LL) )
    {
      v3 = sub_1800FE694((__int64 *)(a1 + 152), v5);
      if ( v3 >= 0 && v5 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    }
    sub_180034C18(&v5);
  }
  return (unsigned int)v3;
}
