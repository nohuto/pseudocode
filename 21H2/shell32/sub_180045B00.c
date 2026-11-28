/*
 * XREFs of sub_180045B00 @ 0x180045B00
 * Callers:
 *     sub_180045A4C @ 0x180045A4C (sub_180045A4C.c)
 *     sub_18044D1BC @ 0x18044D1BC (sub_18044D1BC.c)
 * Callees:
 *     sub_18044D6DC @ 0x18044D6DC (sub_18044D6DC.c)
 */

__int64 __fastcall sub_180045B00(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 2);
  if ( !v1 && a1 )
    sub_18044D6DC((LPVOID)a1);
  return v1;
}
