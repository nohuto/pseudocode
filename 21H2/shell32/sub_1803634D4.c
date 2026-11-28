/*
 * XREFs of sub_1803634D4 @ 0x1803634D4
 * Callers:
 *     sub_180364FD0 @ 0x180364FD0 (sub_180364FD0.c)
 *     sub_1803684D0 @ 0x1803684D0 (sub_1803684D0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180365D48 @ 0x180365D48 (sub_180365D48.c)
 *     sub_180365DB0 @ 0x180365DB0 (sub_180365DB0.c)
 */

__int64 __fastcall sub_1803634D4(__int64 a1, __int64 a2, unsigned int a3, _QWORD *a4)
{
  int v7; // ebx
  __int64 v9; // [rsp+20h] [rbp-28h] BYREF

  *a4 = 0LL;
  v7 = sub_180365DB0(a1, a2, &v9);
  if ( v7 >= 0 )
  {
    v7 = sub_180365D48(a1, v9, a3, a4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v7;
}
