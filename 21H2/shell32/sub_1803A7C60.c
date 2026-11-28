/*
 * XREFs of sub_1803A7C60 @ 0x1803A7C60
 * Callers:
 *     sub_1803618BC @ 0x1803618BC (sub_1803618BC.c)
 *     sub_180361B7C @ 0x180361B7C (sub_180361B7C.c)
 *     sub_18039AA38 @ 0x18039AA38 (sub_18039AA38.c)
 *     sub_1803A6CAC @ 0x1803A6CAC (sub_1803A6CAC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803A7C60(_DWORD *a1, unsigned int a2, unsigned __int16 a3)
{
  char v3; // r9
  __int64 result; // rax

  v3 = a3 ^ a2;
  if ( (((unsigned __int8)a3 ^ (unsigned __int8)a2) & 1) != 0 )
  {
    a1[326] = 2;
  }
  else
  {
    result = a2 & 1;
    a1[326] = result;
  }
  if ( (v3 & 2) != 0 )
  {
    a1[327] = 2;
  }
  else
  {
    result = ((unsigned __int8)a2 >> 1) & 1;
    a1[327] = result;
  }
  if ( (v3 & 0x20) != 0 )
  {
    a1[328] = 2;
  }
  else
  {
    result = ((unsigned __int8)a2 >> 5) & 1;
    a1[328] = result;
  }
  if ( ((a3 ^ (unsigned __int16)a2) & 0x2000) != 0 )
  {
    a1[329] = 2;
  }
  else
  {
    result = ((a2 >> 13) & 1) == 0;
    a1[329] = result;
  }
  if ( ((a3 ^ (unsigned __int16)a2) & 0x800) != 0 )
  {
    a1[330] = 2;
  }
  else
  {
    result = (a2 >> 11) & 1;
    a1[330] = result;
  }
  if ( ((a3 ^ (unsigned __int16)a2) & 0x4000) != 0 )
    a1[331] = 2;
  else
    a1[331] = (a2 >> 14) & 1;
  return result;
}
