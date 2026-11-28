/*
 * XREFs of sub_180012B30 @ 0x180012B30
 * Callers:
 *     sub_180012A00 @ 0x180012A00 (sub_180012A00.c)
 *     sub_18015F8C0 @ 0x18015F8C0 (sub_18015F8C0.c)
 *     sub_18015F8D0 @ 0x18015F8D0 (sub_18015F8D0.c)
 *     sub_18015F8E0 @ 0x18015F8E0 (sub_18015F8E0.c)
 *     sub_18015F8F0 @ 0x18015F8F0 (sub_18015F8F0.c)
 *     sub_18015F900 @ 0x18015F900 (sub_18015F900.c)
 * Callees:
 *     sub_180012B60 @ 0x180012B60 (sub_180012B60.c)
 */

__int64 __fastcall sub_180012B30(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 12);
  if ( !v1 && a1 )
    sub_180012B60((LPVOID)a1);
  return v1;
}
