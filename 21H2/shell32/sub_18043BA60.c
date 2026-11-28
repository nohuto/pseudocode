/*
 * XREFs of sub_18043BA60 @ 0x18043BA60
 * Callers:
 *     <none>
 * Callees:
 *     sub_180101BE4 @ 0x180101BE4 (sub_180101BE4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18043BA60(__int64 a1, __int64 a2)
{
  char v2; // al
  __int64 v4; // rcx
  int v6; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  v4 = *(_QWORD *)(a1 + 56);
  v6 = 0;
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v4 + 176LL))(v4, &v6);
    v2 = v6;
  }
  sub_180101BE4(a1 - 320, a2, 1, v2 & 4);
  return 0LL;
}
