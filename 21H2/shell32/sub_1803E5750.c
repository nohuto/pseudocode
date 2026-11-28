/*
 * XREFs of sub_1803E5750 @ 0x1803E5750
 * Callers:
 *     <none>
 * Callees:
 *     sub_18010BC5C @ 0x18010BC5C (sub_18010BC5C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180316E9C @ 0x180316E9C (sub_180316E9C.c)
 *     sub_1803E77DC @ 0x1803E77DC (sub_1803E77DC.c)
 *     sub_1803E7A98 @ 0x1803E7A98 (sub_1803E7A98.c)
 */

__int64 __fastcall sub_1803E5750(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  __int64 result; // rax
  unsigned int v7; // [rsp+30h] [rbp-28h] BYREF

  v7 = a3;
  if ( a2 )
    return sub_180316E9C(a1 & -(__int64)(a1 != 32), a2, a3, a4);
  if ( (unsigned int)sub_1803E7A98(a1, &v7) )
    return sub_18010BC5C((__int64)hInstance, (__int64)&off_1805FA1C0, 3u, v7, a4);
  result = sub_1803E77DC(a1 - 32);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 128) + 144LL))(
             *(_QWORD *)(a1 + 128),
             0LL,
             v7,
             a4);
  return result;
}
