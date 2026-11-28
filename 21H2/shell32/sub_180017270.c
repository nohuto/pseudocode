/*
 * XREFs of sub_180017270 @ 0x180017270
 * Callers:
 *     SHELL32_Printers_CreateBindInfo_0 @ 0x1800171B0 (SHELL32_Printers_CreateBindInfo_0.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall sub_180017270(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 2);
  if ( !v1 )
    sub_18011498C((LPVOID)a1);
  return v1;
}
