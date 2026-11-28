/*
 * XREFs of sub_180008480 @ 0x180008480
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800084AC @ 0x1800084AC (sub_1800084AC.c)
 *     sub_180008620 @ 0x180008620 (sub_180008620.c)
 */

__int64 sub_180008480()
{
  __int64 result; // rax
  __int64 v1; // rcx

  result = sub_180008620();
  if ( (int)result >= 0 )
    return (sub_1800084AC(*(_QWORD *)(v1 + 104)) & 2) == 0;
  return result;
}
