/*
 * XREFs of sub_1802F1C50 @ 0x1802F1C50
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800084AC @ 0x1800084AC (sub_1800084AC.c)
 *     sub_180008620 @ 0x180008620 (sub_180008620.c)
 */

__int64 __fastcall sub_1802F1C50(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rcx

  result = sub_180008620(a1);
  if ( (int)result >= 0 )
    return (sub_1800084AC(*(_QWORD *)(v2 + 104)) & 1) == 0;
  return result;
}
