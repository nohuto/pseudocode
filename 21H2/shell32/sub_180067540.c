/*
 * XREFs of sub_180067540 @ 0x180067540
 * Callers:
 *     sub_1800EE65C @ 0x1800EE65C (sub_1800EE65C.c)
 *     sub_180159E10 @ 0x180159E10 (sub_180159E10.c)
 *     sub_180159E20 @ 0x180159E20 (sub_180159E20.c)
 * Callees:
 *     sub_1800EE4D0 @ 0x1800EE4D0 (sub_1800EE4D0.c)
 */

__int64 __fastcall sub_180067540(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 8);
  if ( !v1 && a1 )
    sub_1800EE4D0((LPVOID)a1);
  return v1;
}
