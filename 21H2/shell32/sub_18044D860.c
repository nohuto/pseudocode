/*
 * XREFs of sub_18044D860 @ 0x18044D860
 * Callers:
 *     <none>
 * Callees:
 *     sub_18007B2E4 @ 0x18007B2E4 (sub_18007B2E4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18044D860(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v4; // rdi
  __int64 (__fastcall *v5)(__int64, _QWORD, __int64); // rbx
  unsigned int v6; // eax
  int v7; // [rsp+30h] [rbp-18h] BYREF

  result = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, int *))(**(_QWORD **)(a1 + 976) + 216LL))(
             *(_QWORD *)(a1 + 976),
             1LL,
             a2,
             &v7);
  if ( (int)result >= 0 )
  {
    v4 = *(_QWORD *)(a1 + 840);
    v5 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v4 + 576LL);
    v6 = sub_18007B2E4(a1 - 72, v7);
    return v5(v4, v6, 4294967294LL);
  }
  return result;
}
