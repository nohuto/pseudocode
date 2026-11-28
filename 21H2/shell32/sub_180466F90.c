/*
 * XREFs of sub_180466F90 @ 0x180466F90
 * Callers:
 *     sub_18015DA60 @ 0x18015DA60 (sub_18015DA60.c)
 *     sub_18015DA70 @ 0x18015DA70 (sub_18015DA70.c)
 *     sub_180463240 @ 0x180463240 (sub_180463240.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1804625B4 @ 0x1804625B4 (sub_1804625B4.c)
 */

__int64 __fastcall sub_180466F90(_DWORD *lpMem)
{
  bool v1; // zf
  unsigned int v3; // edi

  v1 = lpMem[6]-- == 1;
  v3 = lpMem[6];
  if ( v1 )
  {
    sub_1804625B4((__int64)lpMem);
    sub_18011498C(lpMem);
  }
  return v3;
}
