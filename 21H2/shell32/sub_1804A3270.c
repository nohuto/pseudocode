/*
 * XREFs of sub_1804A3270 @ 0x1804A3270
 * Callers:
 *     sub_1804A4D34 @ 0x1804A4D34 (sub_1804A4D34.c)
 * Callees:
 *     sub_1804A251C @ 0x1804A251C (sub_1804A251C.c)
 */

__int64 __fastcall sub_1804A3270(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
  if ( !v1 && a1 )
    sub_1804A251C((__int64 *)a1);
  return v1;
}
