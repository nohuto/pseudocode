/*
 * XREFs of sub_1803EC620 @ 0x1803EC620
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803EE090 @ 0x1803EE090 (sub_1803EE090.c)
 */

__int64 __fastcall sub_1803EC620(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v5; // ebx
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  v5 = sub_1803EE090(a1, &stru_180622598, &v7);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD *))(*(_QWORD *)v7 + 208LL))(v7, a2, a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v5;
}
