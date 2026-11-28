/*
 * XREFs of sub_1804CF940 @ 0x1804CF940
 * Callers:
 *     sub_18015E9F0 @ 0x18015E9F0 (sub_18015E9F0.c)
 *     sub_18015EA00 @ 0x18015EA00 (sub_18015EA00.c)
 *     sub_1804CF19C @ 0x1804CF19C (sub_1804CF19C.c)
 *     sub_1804D0B50 @ 0x1804D0B50 (sub_1804D0B50.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1804CF090 @ 0x1804CF090 (sub_1804CF090.c)
 */

__int64 __fastcall sub_1804CF940(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(lpMem + 16);
  if ( !v2 && lpMem )
  {
    sub_1804CF090((__int64)lpMem);
    sub_18011498C((LPVOID)lpMem);
  }
  return v2;
}
