/*
 * XREFs of sub_1804BBAF0 @ 0x1804BBAF0
 * Callers:
 *     sub_1804BB050 @ 0x1804BB050 (sub_1804BB050.c)
 * Callees:
 *     sub_1800C6678 @ 0x1800C6678 (sub_1800C6678.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall sub_1804BBAF0(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(lpMem + 2);
  if ( !v2 && lpMem )
  {
    sub_1800C6678(lpMem);
    sub_18011498C((LPVOID)lpMem);
  }
  return v2;
}
