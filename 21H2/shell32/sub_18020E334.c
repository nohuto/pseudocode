/*
 * XREFs of sub_18020E334 @ 0x18020E334
 * Callers:
 *     sub_18021ED64 @ 0x18021ED64 (sub_18021ED64.c)
 *     sub_1803214C0 @ 0x1803214C0 (sub_1803214C0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18020E334(__int64 a1)
{
  __int64 result; // rax
  unsigned int v2; // [rsp+20h] [rbp-18h] BYREF

  result = 1LL;
  v2 = 1;
  if ( a1 )
  {
    (*(void (__fastcall **)(__int64, _QWORD, unsigned int *))(*(_QWORD *)a1 + 24LL))(a1, 0LL, &v2);
    return v2;
  }
  return result;
}
