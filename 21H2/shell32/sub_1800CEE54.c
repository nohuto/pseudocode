/*
 * XREFs of sub_1800CEE54 @ 0x1800CEE54
 * Callers:
 *     sub_1800CEAFC @ 0x1800CEAFC (sub_1800CEAFC.c)
 *     sub_1800CEE10 @ 0x1800CEE10 (sub_1800CEE10.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800CEE54(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rcx
  int v4; // ecx
  unsigned int v5; // ecx
  unsigned int v6; // [rsp+30h] [rbp-18h] BYREF

  result = *(unsigned int *)(a1 + 1128);
  v3 = *(_QWORD *)(a1 + 840);
  v6 = result;
  if ( v3 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)v3 + 24LL))(v3, 102LL, &v6);
    result = v6;
  }
  else
  {
    v4 = -2147467263;
  }
  if ( v4 >= 0 )
  {
    v5 = *(_DWORD *)(a1 + 1128);
    if ( v5 < (unsigned int)result )
      return v5;
  }
  return result;
}
