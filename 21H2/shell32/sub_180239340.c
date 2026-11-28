/*
 * XREFs of sub_180239340 @ 0x180239340
 * Callers:
 *     sub_1802330B4 @ 0x1802330B4 (sub_1802330B4.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180239340(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rcx
  _QWORD *v4; // rbx
  int v5; // [rsp+30h] [rbp-18h] BYREF

  result = (*(__int64 (__fastcall **)(_QWORD, __int64, int *))(**(_QWORD **)(a1 + 40) + 48LL))(
             *(_QWORD *)(a1 + 40),
             541065216LL,
             &v5);
  if ( (int)result >= 0 )
  {
    if ( v5 == 0x20000000 )
      return 1LL;
    v3 = *(_QWORD *)(a1 + 40);
    v4 = (_QWORD *)(a1 + 104);
    if ( (*(int (__fastcall **)(__int64, _QWORD, void *, void *, _QWORD *))(*(_QWORD *)v3 + 24LL))(
           v3,
           0LL,
           &unk_1806775C0,
           &unk_180651790,
           v4) < 0 )
      return 1LL;
    else
      return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)*v4 + 24LL))(*v4, 95LL, 0LL);
  }
  return result;
}
