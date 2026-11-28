/*
 * XREFs of sub_1804AB550 @ 0x1804AB550
 * Callers:
 *     sub_1804AB6A0 @ 0x1804AB6A0 (sub_1804AB6A0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804AB550(__int64 a1, _OWORD *a2)
{
  __int64 result; // rax
  __int128 v5; // [rsp+20h] [rbp-28h] BYREF

  *a2 = 0LL;
  a2[1] = 0LL;
  result = (*(__int64 (__fastcall **)(_QWORD, __int128 *))(**(_QWORD **)(a1 + 24) + 88LL))(*(_QWORD *)(a1 + 24), &v5);
  if ( (int)result >= 0 )
  {
    a2[1] = v5;
    *a2 = *(_OWORD *)(a1 + 32);
  }
  return result;
}
