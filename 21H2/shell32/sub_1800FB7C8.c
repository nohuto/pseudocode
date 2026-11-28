/*
 * XREFs of sub_1800FB7C8 @ 0x1800FB7C8
 * Callers:
 *     sub_1800FB3B0 @ 0x1800FB3B0 (sub_1800FB3B0.c)
 *     sub_1803AB2F8 @ 0x1803AB2F8 (sub_1803AB2F8.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

char __fastcall sub_1800FB7C8(__int64 a1, __int64 a2)
{
  char v2; // bl
  __int64 v4; // rcx
  int v6; // eax
  int v7; // ecx
  int v8; // [rsp+30h] [rbp-18h] BYREF

  v2 = 0;
  if ( a2 )
  {
    v4 = *(_QWORD *)(a2 + 56);
    if ( !v4 )
      return 1;
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, int *))(*(_QWORD *)v4 + 24LL))(
           v4,
           *(_QWORD *)(a1 + 112),
           *(unsigned int *)(a1 + 120),
           &v8);
    v7 = v8;
    if ( v6 < 0 )
      v7 = 0;
    if ( v7 )
      return 1;
  }
  return v2;
}
