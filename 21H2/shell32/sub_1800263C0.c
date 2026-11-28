/*
 * XREFs of sub_1800263C0 @ 0x1800263C0
 * Callers:
 *     sub_1800262C0 @ 0x1800262C0 (sub_1800262C0.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall sub_1800263C0(char *lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem + 2);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = &off_1805BA668;
    PropVariantClear((PROPVARIANT *)(lpMem + 16));
    sub_18011498C(lpMem);
  }
  return v2;
}
