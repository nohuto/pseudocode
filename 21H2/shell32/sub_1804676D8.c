/*
 * XREFs of sub_1804676D8 @ 0x1804676D8
 * Callers:
 *     sub_1804642C4 @ 0x1804642C4 (sub_1804642C4.c)
 *     sub_1804646B8 @ 0x1804646B8 (sub_1804646B8.c)
 *     sub_180466670 @ 0x180466670 (sub_180466670.c)
 *     sub_18046681C @ 0x18046681C (sub_18046681C.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_1804676D8(HANDLE *a1)
{
  BOOL result; // eax

  if ( *a1 != (HANDLE)-1LL )
  {
    result = CloseHandle(*a1);
    *a1 = (HANDLE)-1LL;
  }
  return result;
}
