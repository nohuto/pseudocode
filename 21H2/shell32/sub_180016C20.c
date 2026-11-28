/*
 * XREFs of sub_180016C20 @ 0x180016C20
 * Callers:
 *     sub_180016B30 @ 0x180016B30 (sub_180016B30.c)
 *     sub_18015ED00 @ 0x18015ED00 (sub_18015ED00.c)
 *     sub_18015ED10 @ 0x18015ED10 (sub_18015ED10.c)
 *     sub_18015ED20 @ 0x18015ED20 (sub_18015ED20.c)
 * Callees:
 *     sub_180016C60 @ 0x180016C60 (sub_180016C60.c)
 */

__int64 __fastcall sub_180016C20(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 10);
  if ( !v1 && a1 )
    sub_180016C60((LPVOID)a1);
  return v1;
}
