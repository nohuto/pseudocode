/*
 * XREFs of sub_1803FF6F4 @ 0x1803FF6F4
 * Callers:
 *     sub_1803FF918 @ 0x1803FF918 (sub_1803FF918.c)
 * Callees:
 *     sub_1800981D0 @ 0x1800981D0 (sub_1800981D0.c)
 *     sub_1803FF7DC @ 0x1803FF7DC (sub_1803FF7DC.c)
 */

__int64 __fastcall sub_1803FF6F4(__int64 a1, _DWORD *a2)
{
  _QWORD *v4; // r8
  __int64 result; // rax
  _QWORD *v6; // r8
  unsigned int v7; // r9d

  if ( sub_1800981D0(a2, &xmmword_1806636F8) )
  {
    *v4 = a1;
    return 0LL;
  }
  result = sub_1803FF7DC(a1 + 8, a2);
  if ( (_DWORD)result == -2147467262 )
  {
    if ( sub_1800981D0(a2, &xmmword_180623560) )
    {
      *v6 = a1 + 40;
      return 0LL;
    }
    return v7;
  }
  return result;
}
