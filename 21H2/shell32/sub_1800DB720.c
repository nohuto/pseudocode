/*
 * XREFs of sub_1800DB720 @ 0x1800DB720
 * Callers:
 *     sub_1800DB5E0 @ 0x1800DB5E0 (sub_1800DB5E0.c)
 *     sub_18010C15C @ 0x18010C15C (sub_18010C15C.c)
 *     sub_18010E5B0 @ 0x18010E5B0 (sub_18010E5B0.c)
 *     sub_18015B5E0 @ 0x18015B5E0 (sub_18015B5E0.c)
 * Callees:
 *     sub_1801061E0 @ 0x1801061E0 (sub_1801061E0.c)
 */

__int64 __fastcall sub_1800DB720(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 4);
  if ( !v1 && a1 )
    sub_1801061E0((LPVOID)a1);
  return v1;
}
