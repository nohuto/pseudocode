/*
 * XREFs of IsCharXDigitW @ 0x1800E62F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall IsCharXDigitW(unsigned __int16 a1)
{
  int v1; // eax
  unsigned __int8 *v2; // rdx

  v1 = HIBYTE(a1);
  if ( v1 )
  {
    v2 = abIndex;
    if ( v1 == 255 )
      v2 = (unsigned __int8 *)&unk_180216B10;
  }
  else
  {
    v2 = (unsigned __int8 *)&unk_180216B08;
  }
  return ((unsigned int)adwData[v2[(unsigned __int8)a1 >> 5]] >> (a1 & 0x1F)) & 1;
}
