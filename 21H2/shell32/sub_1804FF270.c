/*
 * XREFs of sub_1804FF270 @ 0x1804FF270
 * Callers:
 *     sub_1804FF5AC @ 0x1804FF5AC (sub_1804FF5AC.c)
 *     sub_18050B180 @ 0x18050B180 (sub_18050B180.c)
 * Callees:
 *     sub_1804FFEB4 @ 0x1804FFEB4 (sub_1804FFEB4.c)
 *     sub_180500044 @ 0x180500044 (sub_180500044.c)
 */

__int64 __fastcall sub_1804FF270(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = sub_180500044();
  if ( (int)result >= 0 )
    return sub_1804FFEB4(a1, a2);
  return result;
}
