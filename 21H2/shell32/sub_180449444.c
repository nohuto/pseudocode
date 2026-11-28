/*
 * XREFs of sub_180449444 @ 0x180449444
 * Callers:
 *     sub_180449010 @ 0x180449010 (sub_180449010.c)
 *     sub_18044929C @ 0x18044929C (sub_18044929C.c)
 *     sub_180449370 @ 0x180449370 (sub_180449370.c)
 * Callees:
 *     sub_18004682C @ 0x18004682C (sub_18004682C.c)
 */

__int64 __fastcall sub_180449444(__int64 a1, unsigned int a2, _QWORD *a3)
{
  __int64 v5; // rdx
  __int64 v6; // r11
  unsigned int v7; // r9d
  int v8; // eax

  v5 = sub_18004682C((__int64)a3, 8uLL) % a2;
  v7 = -1;
  while ( 1 )
  {
    v8 = *(_DWORD *)(v6 + 24 * v5);
    if ( v8 != 2 )
      break;
    if ( v7 == -1 )
    {
      v7 = v5;
      goto LABEL_8;
    }
LABEL_6:
    if ( v8 == 1 && *(_QWORD *)(v6 + 24 * v5 + 8) == *a3 )
      return v6 + 24 * v5;
LABEL_8:
    v5 = ((int)v5 + 1) % a2;
  }
  if ( v8 )
    goto LABEL_6;
  if ( v7 != -1 )
    v5 = v7;
  return v6 + 24 * v5;
}
