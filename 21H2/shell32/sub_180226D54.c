/*
 * XREFs of sub_180226D54 @ 0x180226D54
 * Callers:
 *     sub_180225960 @ 0x180225960 (sub_180225960.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180226D54(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  unsigned int v5; // [rsp+30h] [rbp-18h] BYREF
  unsigned int v6; // [rsp+34h] [rbp-14h] BYREF

  v6 = 0;
  v2 = *(_QWORD *)(a1 + 136);
  if ( v2 )
    (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v2 + 24LL))(v2, &v6);
  v5 = 0;
  v3 = *(_QWORD *)(a1 + 64);
  if ( v3
    && ((*(void (__fastcall **)(__int64, __int64, _QWORD, unsigned int *))(*(_QWORD *)v3 + 72LL))(v3, 1LL, 0LL, &v5),
        v5 > v6) )
  {
    return v5 - 1;
  }
  else
  {
    return 0xFFFFFFFFLL;
  }
}
