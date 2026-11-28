/*
 * XREFs of sub_18052ECE8 @ 0x18052ECE8
 * Callers:
 *     sub_18052F36C @ 0x18052F36C (sub_18052F36C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18052ECE8(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax

  result = GdipDrawRectangleI(*(_QWORD *)a1, *a2);
  if ( !(_DWORD)result )
    return 0LL;
  *(_DWORD *)(a1 + 8) = result;
  return result;
}
