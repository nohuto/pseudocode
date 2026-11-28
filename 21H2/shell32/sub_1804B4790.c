/*
 * XREFs of sub_1804B4790 @ 0x1804B4790
 * Callers:
 *     sub_18015E390 @ 0x18015E390 (sub_18015E390.c)
 *     sub_18015E3A0 @ 0x18015E3A0 (sub_18015E3A0.c)
 *     sub_1804B8E98 @ 0x1804B8E98 (sub_1804B8E98.c)
 * Callees:
 *     sub_1804B1E10 @ 0x1804B1E10 (sub_1804B1E10.c)
 */

__int64 __fastcall sub_1804B4790(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 10);
  if ( !v1 && a1 )
    sub_1804B1E10((LPVOID)a1, 1);
  return v1;
}
