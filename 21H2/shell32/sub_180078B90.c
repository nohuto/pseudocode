/*
 * XREFs of sub_180078B90 @ 0x180078B90
 * Callers:
 *     sub_1800788E4 @ 0x1800788E4 (sub_1800788E4.c)
 *     sub_180134E88 @ 0x180134E88 (sub_180134E88.c)
 *     sub_18044EF30 @ 0x18044EF30 (sub_18044EF30.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180078B90(__int64 a1, int a2)
{
  __int64 *v2; // rax
  __int64 v4; // r8
  int v5; // eax
  int v6; // ecx
  int v8; // [rsp+20h] [rbp-18h] BYREF

  v2 = *(__int64 **)(a1 + 912);
  v8 = 0;
  v4 = *v2;
  if ( *(_DWORD *)(a1 + 1036) == 4 )
  {
    (*(void (__fastcall **)(__int64 *, int *))(v4 + 608))(v2, &v8);
    v6 = v8;
    if ( !v8 )
      v6 = 100;
  }
  else
  {
    v5 = (*(__int64 (__fastcall **)(__int64 *, int *))(v4 + 1112))(v2, &v8);
    v6 = v8;
    if ( v5 < 0 )
      v6 = 100;
  }
  if ( !a2 && v6 < 100 )
    return 100;
  return (unsigned int)v6;
}
