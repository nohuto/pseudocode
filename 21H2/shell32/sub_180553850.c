/*
 * XREFs of sub_180553850 @ 0x180553850
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18054C310 @ 0x18054C310 (sub_18054C310.c)
 *     sub_180551F0C @ 0x180551F0C (sub_180551F0C.c)
 */

__int64 __fastcall sub_180553850(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax
  char *v5; // [rsp+20h] [rbp-18h] BYREF

  if ( !a2 )
    return 2147942487LL;
  *a2 = 0LL;
  if ( *(_DWORD *)(a1 + 16) )
    return 2147942405LL;
  if ( (*(unsigned int (__fastcall **)(_QWORD, char **))(**(_QWORD **)(a1 + 80) + 32LL))(*(_QWORD *)(a1 + 80), &v5) )
    return 2147500037LL;
  result = sub_18054C310(0LL, v5, a2);
  if ( (int)result >= 0 )
  {
    if ( *(_DWORD *)(a1 + 16) )
      return sub_180551F0C(a2);
  }
  return result;
}
