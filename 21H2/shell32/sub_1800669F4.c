/*
 * XREFs of sub_1800669F4 @ 0x1800669F4
 * Callers:
 *     sub_1800667A0 @ 0x1800667A0 (sub_1800667A0.c)
 *     sub_180453860 @ 0x180453860 (sub_180453860.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800669F4(__int64 a1)
{
  unsigned int v1; // ebx
  bool v2; // zf
  __int64 v4; // [rsp+30h] [rbp-18h] BYREF

  v1 = -1;
  v2 = (*(_DWORD *)(a1 + 888) & 0x200) == 0;
  v4 = -1LL;
  if ( !v2
    && (*(int (__fastcall **)(_QWORD, __int64, __int64, __int64 *))(**(_QWORD **)(a1 + 912) + 328LL))(
         *(_QWORD *)(a1 + 912),
         v4,
         1LL,
         &v4) >= 0 )
  {
    return HIDWORD(v4);
  }
  return v1;
}
