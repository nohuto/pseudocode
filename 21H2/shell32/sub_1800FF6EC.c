/*
 * XREFs of sub_1800FF6EC @ 0x1800FF6EC
 * Callers:
 *     sub_1800FEF20 @ 0x1800FEF20 (sub_1800FEF20.c)
 *     sub_1803F1910 @ 0x1803F1910 (sub_1803F1910.c)
 * Callees:
 *     sub_1800FF6A4 @ 0x1800FF6A4 (sub_1800FF6A4.c)
 *     sub_1800FF840 @ 0x1800FF840 (sub_1800FF840.c)
 */

__int64 __fastcall sub_1800FF6EC(__int64 a1, unsigned int a2, int *a3)
{
  __int64 v6; // rax
  __int64 v7; // r15
  unsigned __int16 v8; // di
  unsigned __int16 v9; // r10
  __int16 v10; // r10
  _DWORD *v11; // r11

  v6 = sub_1800FF6A4(a1, 0, 0x1Cu);
  v7 = v6;
  if ( v6
    && (v8 = HIBYTE(*(_WORD *)(v6 + 4)) | ((unsigned __int8)*(_WORD *)(v6 + 4) << 8),
        sub_1800FF6A4(a1, 0, 16 * (unsigned int)v8 + 12))
    && (v9 = 0, v8) )
  {
    while ( !(unsigned int)sub_1800FF840(a1, v7 + 16LL * v9 + 12, 16LL)
         || v11[3] != (HIBYTE(a2) | ((BYTE2(a2) | ((((unsigned __int8)a2 << 8) | BYTE1(a2)) << 8)) << 8)) )
    {
      v9 = v10 + 1;
      if ( v9 >= v8 )
        goto LABEL_11;
    }
    if ( a3 )
      *a3 = HIBYTE(v11[6]) | (((unsigned __int8)BYTE2(v11[6]) | ((((unsigned __int8)v11[6] << 8) | (unsigned __int8)BYTE1(v11[6])) << 8)) << 8);
    return HIBYTE(v11[5]) | (((unsigned __int8)BYTE2(v11[5]) | ((((unsigned __int8)v11[5] << 8) | (unsigned int)(unsigned __int8)BYTE1(v11[5])) << 8)) << 8);
  }
  else
  {
LABEL_11:
    if ( a3 )
      *a3 = 0;
    return 0LL;
  }
}
