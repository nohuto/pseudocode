/*
 * XREFs of sub_1803E6490 @ 0x1803E6490
 * Callers:
 *     <none>
 * Callees:
 *     sub_180069DC0 @ 0x180069DC0 (sub_180069DC0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803E77DC @ 0x1803E77DC (sub_1803E77DC.c)
 *     sub_1803E7A98 @ 0x1803E7A98 (sub_1803E7A98.c)
 */

__int64 __fastcall sub_1803E6490(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v5; // r8
  __int64 result; // rax
  unsigned int v7; // [rsp+20h] [rbp-18h] BYREF

  v7 = a2;
  if ( (unsigned int)sub_1803E7A98(a1, &v7) )
    return sub_180069DC0((__int64)&off_1805FA1C0, 3u, v7, v5);
  result = sub_1803E77DC(a1 - 32);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 128) + 152LL))(
             *(_QWORD *)(a1 + 128),
             v7,
             a3);
  return result;
}
