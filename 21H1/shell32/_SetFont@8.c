/*
 * XREFs of _SetFont@8 @ 0x69A15B6D
 * Callers:
 *     _GetFntData@20 @ 0x69A12B60 (_GetFntData@20.c)
 *     _PreviewUpdate@8 @ 0x69A15A7E (_PreviewUpdate@8.c)
 * Callees:
 *     <none>
 */

void __fastcall SetFont(_WORD *a1, _WORD *a2)
{
  __int16 v2; // ax
  __int16 v3; // ax
  __int16 v4; // ax

  if ( (unsigned int)a2 < 0xFFFFFFFD )
  {
    v2 = *a1 & 0xF3FF;
    *a1 = v2;
    if ( *((_DWORD *)a2 + 1) )
    {
      *a1 = v2 | 0x800;
      a1[2] = *a2;
      a1[3] = a2[2];
      a1[4] = a2[4];
      v4 = a2[6];
    }
    else
    {
      *a1 = v2 | 0x400;
      v3 = a2[4];
      a1[4] = v3;
      a1[2] = v3;
      v4 = a2[6];
      a1[3] = v4;
    }
    a1[5] = v4;
  }
}
