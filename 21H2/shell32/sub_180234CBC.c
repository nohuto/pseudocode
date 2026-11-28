/*
 * XREFs of sub_180234CBC @ 0x180234CBC
 * Callers:
 *     sub_18000DA40 @ 0x18000DA40 (sub_18000DA40.c)
 *     sub_1803E3A20 @ 0x1803E3A20 (sub_1803E3A20.c)
 *     sub_1803F0784 @ 0x1803F0784 (sub_1803F0784.c)
 * Callees:
 *     sub_18002AC84 @ 0x18002AC84 (sub_18002AC84.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180234CBC(__int64 a1, _QWORD *a2)
{
  int v3; // ebx
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  v5 = 0LL;
  v3 = sub_18002AC84(a1, (__int64)&unk_1806515D0, (__int64)&v5);
  if ( v3 >= 0 )
    v3 = (*(__int64 (__fastcall **)(__int64, const IID *, _QWORD *))(*(_QWORD *)v5 + 56LL))(v5, &stru_1806226F8, a2);
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  return (unsigned int)v3;
}
