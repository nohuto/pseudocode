/*
 * XREFs of sub_1802D4B64 @ 0x1802D4B64
 * Callers:
 *     sub_1802D4498 @ 0x1802D4498 (sub_1802D4498.c)
 *     sub_18032FC7C @ 0x18032FC7C (sub_18032FC7C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802D4B64(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = GdipFillRectangleI(*(_QWORD *)a1, *(_QWORD *)(a2 + 8));
  if ( !(_DWORD)result )
    return 0LL;
  *(_DWORD *)(a1 + 8) = result;
  return result;
}
