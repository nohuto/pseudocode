/*
 * XREFs of sub_1803E59C0 @ 0x1803E59C0
 * Callers:
 *     sub_1803E65C8 @ 0x1803E65C8 (sub_1803E65C8.c)
 * Callees:
 *     sub_1800358A8 @ 0x1800358A8 (sub_1800358A8.c)
 *     sub_1803E7798 @ 0x1803E7798 (sub_1803E7798.c)
 */

__int64 __fastcall sub_1803E59C0(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 result; // rax
  void *Src; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  result = sub_1803E7798(a2, &Src);
  if ( (int)result >= 0 )
    return sub_1800358A8((char *)Src, a3);
  return result;
}
