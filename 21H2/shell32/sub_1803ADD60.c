/*
 * XREFs of sub_1803ADD60 @ 0x1803ADD60
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803AF240 @ 0x1803AF240 (sub_1803AF240.c)
 */

__int64 __fastcall sub_1803ADD60(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  result = sub_1803AF240(a1 - 16, &v4);
  if ( (int)result >= 0 )
    *a2 = v4;
  return result;
}
