/*
 * XREFs of sub_1801E27B0 @ 0x1801E27B0
 * Callers:
 *     sub_1801E3E30 @ 0x1801E3E30 (sub_1801E3E30.c)
 * Callees:
 *     sub_180035524 @ 0x180035524 (sub_180035524.c)
 *     sub_1800FE694 @ 0x1800FE694 (sub_1800FE694.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801E27B0(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *))
{
  __int64 *v2; // rdi
  int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  v2 = (__int64 *)(a1 + 64);
  v4 = -2147024882;
  if ( *(_QWORD *)(a1 + 64) || sub_180035524(v2, 8LL) )
  {
    v4 = (**a2)(a2, &stru_180634838, &v6);
    if ( v4 >= 0 )
    {
      v4 = sub_1800FE694(v2, v6);
      if ( v4 < 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  return (unsigned int)v4;
}
