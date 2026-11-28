/*
 * XREFs of sub_18038868C @ 0x18038868C
 * Callers:
 *     sub_1803844D0 @ 0x1803844D0 (sub_1803844D0.c)
 *     sub_180386EDC @ 0x180386EDC (sub_180386EDC.c)
 * Callees:
 *     <none>
 */

_WORD *__fastcall sub_18038868C(__int64 a1, _QWORD *a2)
{
  _WORD *result; // rax

  result = (_WORD *)*a2;
  if ( *(_WORD *)*a2 >= 0x10u && *((_DWORD *)result + 1) == 1298625857 && *((_DWORD *)result + 2) >= 3u )
    result[1] |= 1u;
  return result;
}
