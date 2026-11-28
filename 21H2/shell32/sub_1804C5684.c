/*
 * XREFs of sub_1804C5684 @ 0x1804C5684
 * Callers:
 *     sub_1804C6260 @ 0x1804C6260 (sub_1804C6260.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804C5684(LPSTGMEDIUM a1)
{
  HBITMAP hBitmap; // rcx
  __int64 result; // rax

  if ( a1->tymed == 1 )
  {
    hBitmap = a1->hBitmap;
    if ( hBitmap )
      GlobalUnlock(hBitmap);
  }
  ReleaseStgMedium(a1);
  result = 0LL;
  *(_OWORD *)&a1->tymed = 0LL;
  a1->pUnkForRelease = 0LL;
  *(_QWORD *)&a1[1].tymed = 0LL;
  a1[1].hBitmap = 0LL;
  return result;
}
