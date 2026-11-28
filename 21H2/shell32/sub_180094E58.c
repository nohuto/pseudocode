/*
 * XREFs of sub_180094E58 @ 0x180094E58
 * Callers:
 *     sub_18000CE38 @ 0x18000CE38 (sub_18000CE38.c)
 *     sub_180037AC4 @ 0x180037AC4 (sub_180037AC4.c)
 *     sub_18003C950 @ 0x18003C950 (sub_18003C950.c)
 *     sub_180046F70 @ 0x180046F70 (sub_180046F70.c)
 *     sub_18004A454 @ 0x18004A454 (sub_18004A454.c)
 *     sub_180052150 @ 0x180052150 (sub_180052150.c)
 *     sub_180055128 @ 0x180055128 (sub_180055128.c)
 *     sub_18006A718 @ 0x18006A718 (sub_18006A718.c)
 *     sub_18008CD54 @ 0x18008CD54 (sub_18008CD54.c)
 *     sub_18008E000 @ 0x18008E000 (sub_18008E000.c)
 *     sub_1800904A0 @ 0x1800904A0 (sub_1800904A0.c)
 *     sub_180094B08 @ 0x180094B08 (sub_180094B08.c)
 *     ILIsEqual @ 0x180094D20 (ILIsEqual.c)
 *     sub_180099120 @ 0x180099120 (sub_180099120.c)
 *     sub_18009B790 @ 0x18009B790 (sub_18009B790.c)
 *     Shell_GetCachedImageIndexW @ 0x18009BA60 (Shell_GetCachedImageIndexW.c)
 *     sub_18009C000 @ 0x18009C000 (sub_18009C000.c)
 *     sub_1800DAD1C @ 0x1800DAD1C (sub_1800DAD1C.c)
 *     sub_1800F794C @ 0x1800F794C (sub_1800F794C.c)
 *     sub_180100620 @ 0x180100620 (sub_180100620.c)
 *     sub_180104E50 @ 0x180104E50 (sub_180104E50.c)
 *     sub_1801FE1F0 @ 0x1801FE1F0 (sub_1801FE1F0.c)
 *     sub_180201AD0 @ 0x180201AD0 (sub_180201AD0.c)
 *     ILAppendID @ 0x180296C60 (ILAppendID.c)
 *     ILSaveToStream @ 0x180297210 (ILSaveToStream.c)
 *     sub_18029F2A0 @ 0x18029F2A0 (sub_18029F2A0.c)
 *     sub_1802A280C @ 0x1802A280C (sub_1802A280C.c)
 *     sub_1802A45C8 @ 0x1802A45C8 (sub_1802A45C8.c)
 *     sub_180366FD4 @ 0x180366FD4 (sub_180366FD4.c)
 *     sub_18037843C @ 0x18037843C (sub_18037843C.c)
 *     sub_1803862DC @ 0x1803862DC (sub_1803862DC.c)
 *     sub_180387B9C @ 0x180387B9C (sub_180387B9C.c)
 *     sub_1803C2060 @ 0x1803C2060 (sub_1803C2060.c)
 *     sub_1803E6150 @ 0x1803E6150 (sub_1803E6150.c)
 *     sub_1803E7498 @ 0x1803E7498 (sub_1803E7498.c)
 *     sub_1803E7628 @ 0x1803E7628 (sub_1803E7628.c)
 *     sub_18040CB40 @ 0x18040CB40 (sub_18040CB40.c)
 *     sub_18040CBF0 @ 0x18040CBF0 (sub_18040CBF0.c)
 *     sub_1804AAB70 @ 0x1804AAB70 (sub_1804AAB70.c)
 *     sub_1804CC870 @ 0x1804CC870 (sub_1804CC870.c)
 *     sub_180534618 @ 0x180534618 (sub_180534618.c)
 *     sub_180538FDC @ 0x180538FDC (sub_180538FDC.c)
 *     sub_18054A890 @ 0x18054A890 (sub_18054A890.c)
 *     sub_180555198 @ 0x180555198 (sub_180555198.c)
 *     sub_18058C0F8 @ 0x18058C0F8 (sub_18058C0F8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180094E58(_WORD *a1, _DWORD *a2)
{
  _WORD *v2; // r9
  int v3; // r10d
  unsigned int v4; // r8d

  v2 = a1;
  v3 = 0;
  v4 = 0;
  if ( a1 )
  {
    v4 = 2;
    do
    {
      if ( !*v2 )
        break;
      ++v3;
      v4 += (unsigned __int16)*v2;
      v2 = (_WORD *)((char *)v2 + (unsigned __int16)*v2);
    }
    while ( v2 );
  }
  if ( a2 )
    *a2 = v3;
  return v4;
}
