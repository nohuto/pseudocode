/*
 * XREFs of sub_180243D20 @ 0x180243D20
 * Callers:
 *     sub_180241474 @ 0x180241474 (sub_180241474.c)
 *     sub_1802465C8 @ 0x1802465C8 (sub_1802465C8.c)
 *     sub_180246A70 @ 0x180246A70 (sub_180246A70.c)
 * Callees:
 *     sub_180240D64 @ 0x180240D64 (sub_180240D64.c)
 */

__int64 __fastcall sub_180243D20(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
  if ( !v1 && a1 )
    sub_180240D64((LPVOID *)a1);
  return v1;
}
