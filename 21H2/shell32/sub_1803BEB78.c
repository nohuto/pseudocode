/*
 * XREFs of sub_1803BEB78 @ 0x1803BEB78
 * Callers:
 *     sub_1800AC0B0 @ 0x1800AC0B0 (sub_1800AC0B0.c)
 *     sub_1800AC240 @ 0x1800AC240 (sub_1800AC240.c)
 *     sub_1804776D8 @ 0x1804776D8 (sub_1804776D8.c)
 *     sub_1804B9C38 @ 0x1804B9C38 (sub_1804B9C38.c)
 *     sub_1804B9D24 @ 0x1804B9D24 (sub_1804B9D24.c)
 * Callees:
 *     sub_1800FD2E0 @ 0x1800FD2E0 (sub_1800FD2E0.c)
 *     sub_1800FD38C @ 0x1800FD38C (sub_1800FD38C.c)
 *     sub_1803BE9A4 @ 0x1803BE9A4 (sub_1803BE9A4.c)
 */

__int64 __fastcall sub_1803BEB78(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v5; // rcx
  __int64 *v6; // rdi

  result = sub_1800FD38C(a1, a2);
  if ( result )
  {
    v6 = (__int64 *)(result + 8);
    sub_1800FD2E0(v5, *(_QWORD *)(result + 8));
    result = sub_1803BE9A4(v6);
    if ( a3 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(a3 + 48));
      *v6 = a3;
    }
  }
  return result;
}
