/*
 * XREFs of sub_18032CB70 @ 0x18032CB70
 * Callers:
 *     <none>
 * Callees:
 *     sub_18032BEE0 @ 0x18032BEE0 (sub_18032BEE0.c)
 *     sub_18047603C @ 0x18047603C (sub_18047603C.c)
 */

__int64 __fastcall sub_18032CB70(__int64 a1)
{
  unsigned int v2; // edi

  _InterlockedIncrement((volatile signed __int32 *)(a1 + 40));
  v2 = -2147467259;
  if ( **(_QWORD **)(a1 + 504) )
    v2 = sub_18047603C();
  sub_18032BEE0((volatile signed __int32 *)(a1 - 24));
  return v2;
}
