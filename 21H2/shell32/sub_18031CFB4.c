/*
 * XREFs of sub_18031CFB4 @ 0x18031CFB4
 * Callers:
 *     sub_18031D070 @ 0x18031D070 (sub_18031D070.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18031CFB4(unsigned __int16 *a1, _QWORD *a2, unsigned int *a3)
{
  unsigned int v3; // r9d
  int v5; // r10d
  unsigned int v6; // r11d
  __int64 result; // rax
  unsigned __int16 v8; // ax
  int v9; // edx

  v3 = 0;
  v5 = 0;
  while ( 1 )
  {
    v6 = *a1;
    result = v6 - 48;
    if ( (unsigned int)result > 9 )
      break;
    v3 = v6 + 16 * (v3 - 3);
LABEL_8:
    ++a1;
    if ( ++v5 >= 2 )
      goto LABEL_9;
  }
  v8 = v6 - 32;
  if ( v6 < 0x61 )
    v8 = *a1;
  v9 = v8;
  result = (unsigned int)v8 - 65;
  if ( (unsigned int)result <= 5 )
  {
    v3 = v9 + 16 * v3 - 55;
    goto LABEL_8;
  }
LABEL_9:
  *a2 = a1;
  *a3 = v3;
  return result;
}
