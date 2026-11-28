/*
 * XREFs of sub_1804E43A0 @ 0x1804E43A0
 * Callers:
 *     sub_18015EDC0 @ 0x18015EDC0 (sub_18015EDC0.c)
 *     sub_18015EDD0 @ 0x18015EDD0 (sub_18015EDD0.c)
 *     sub_18015EDE0 @ 0x18015EDE0 (sub_18015EDE0.c)
 *     sub_18015EDF0 @ 0x18015EDF0 (sub_18015EDF0.c)
 *     sub_1804E4F80 @ 0x1804E4F80 (sub_1804E4F80.c)
 * Callees:
 *     sub_1804E3F70 @ 0x1804E3F70 (sub_1804E3F70.c)
 */

__int64 __fastcall sub_1804E43A0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 10);
  if ( !v1 && a1 )
    sub_1804E3F70((LPVOID)a1);
  return v1;
}
