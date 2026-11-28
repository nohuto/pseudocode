/*
 * XREFs of sub_1803F1910 @ 0x1803F1910
 * Callers:
 *     sub_1800FEF20 @ 0x1800FEF20 (sub_1800FEF20.c)
 *     sub_1803F177C @ 0x1803F177C (sub_1803F177C.c)
 * Callees:
 *     sub_1800FF6EC @ 0x1800FF6EC (sub_1800FF6EC.c)
 *     sub_1800FF840 @ 0x1800FF840 (sub_1800FF840.c)
 */

__int64 __fastcall sub_1803F1910(__int64 a1)
{
  unsigned int v2; // edi
  __int64 v3; // r10
  unsigned __int8 *v4; // r11
  __int64 v5; // r10
  __int64 v6; // r11
  __int64 v7; // rdx
  __int64 v8; // r10

  v2 = -2147467259;
  if ( (unsigned int)sub_1800FF840(a1, *(_QWORD *)(a1 + 24), 0x10u) )
  {
    if ( (((v4[7] | ((v4[6] | ((v4[5] | (v4[4] << 8)) << 8)) << 8)) - 0x10000) & 0xFFFEFFFF) == 0
      && (unsigned int)v3 <= (v4[11] | ((v4[10] | ((v4[9] | (v4[8] << 8)) << 8)) << 8)) - 1 )
    {
      *(_DWORD *)(a1 + 40) = v3;
      if ( (unsigned int)v3 < 0x3FFFFFFF )
      {
        if ( (unsigned int)sub_1800FF840(a1, (unsigned __int64)&v4[4 * v3 + 12], 4u) )
        {
          v7 = HIBYTE(*(_DWORD *)(v5 + 12)) | (((unsigned __int8)BYTE2(*(_DWORD *)(v5 + 12)) | ((((unsigned __int8)*(_DWORD *)(v5 + 12) << 8) | (unsigned int)(unsigned __int8)BYTE1(*(_DWORD *)(v5 + 12))) << 8)) << 8);
          *(_DWORD *)(a1 + 48) = HIBYTE(*(_DWORD *)(v5 + 12)) | (((unsigned __int8)BYTE2(*(_DWORD *)(v5 + 12)) | ((((unsigned __int8)*(_DWORD *)(v5 + 12) << 8) | (unsigned __int8)BYTE1(*(_DWORD *)(v5 + 12))) << 8)) << 8);
          if ( (unsigned int)sub_1800FF840(a1, v7 + v6 + 4, 2u) )
          {
            *(_DWORD *)(a1 + 44) = 16 * (HIBYTE(*(unsigned __int16 *)(v8 + 4)) | (*(unsigned __int8 *)(v8 + 4) << 8))
                                 + 12;
            *(_DWORD *)(a1 + 52) = sub_1800FF6EC(a1, 0x4F532F32u, 0LL);
            *(_DWORD *)(a1 + 60) = sub_1800FF6EC(a1, 0x6E616D65u, 0LL);
            return 0;
          }
        }
      }
    }
  }
  return v2;
}
