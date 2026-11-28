/*
 * XREFs of ?CalcBitmapSize@@YGKPBUtagBITMAPINFO@@@Z @ 0x69BE1358
 * Callers:
 *     _CalcBitsOffsetInDIB@8 @ 0x69BE237F (_CalcBitsOffsetInDIB@8.c)
 * Callees:
 *     <none>
 */

int __thiscall CalcBitmapSize(_DWORD *this)
{
  int v2; // eax

  if ( *this == 12 )
    return *((unsigned __int16 *)this + 3)
         * ((int)((*((unsigned __int16 *)this + 2) * *((unsigned __int16 *)this + 4) * *((unsigned __int16 *)this + 5)
                 + 31) & 0xFFFFFFE0)
          / 8);
  v2 = this[4];
  if ( !v2 || v2 == 3 || v2 == 10 )
    return abs32(this[2])
         * ((int)((this[1] * *((unsigned __int16 *)this + 6) * *((unsigned __int16 *)this + 7) + 31) & 0xFFFFFFE0)
          / 8);
  else
    return this[5];
}
