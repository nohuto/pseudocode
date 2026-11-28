/*
 * XREFs of sub_1804CA050 @ 0x1804CA050
 * Callers:
 *     sub_1804C8560 @ 0x1804C8560 (sub_1804C8560.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804CA050(__int64 a1, BOOL *a2)
{
  int v3; // eax
  BOOL v4; // ecx
  int v6[4]; // [rsp+30h] [rbp-78h] BYREF
  _WORD v7[40]; // [rsp+40h] [rbp-68h] BYREF

  v6[0] = 78;
  v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _WORD *, int *))(*(_QWORD *)(a1 + 8) + 88LL))(
         a1 + 8,
         0LL,
         0LL,
         v7,
         v6);
  v4 = 0;
  if ( v3 )
    v4 = v7[0] != 0;
  *a2 = v4;
  return 0LL;
}
