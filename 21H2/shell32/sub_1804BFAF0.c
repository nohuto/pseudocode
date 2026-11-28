/*
 * XREFs of sub_1804BFAF0 @ 0x1804BFAF0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804C0A54 @ 0x1804C0A54 (sub_1804C0A54.c)
 *     sub_1804C0AD8 @ 0x1804C0AD8 (sub_1804C0AD8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804BFAF0(__int64 a1, _QWORD *a2)
{
  int v4; // edi
  __int64 v5; // rbx
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  v7 = 0LL;
  sub_1804C0A54(&v7);
  v4 = sub_1804C0AD8(a1 - 16, &v7);
  if ( v4 >= 0 )
  {
    v5 = v7;
    if ( v7 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
    *a2 = v5;
  }
  sub_1804C0A54(&v7);
  return (unsigned int)v4;
}
