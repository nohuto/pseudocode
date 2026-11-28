/*
 * XREFs of ?_TTFSetTTCIndex@CTTFProps@@AAEJK@Z @ 0x69BBD366
 * Callers:
 *     ?Load@CTTFProps@@UAEJPBG@Z @ 0x69BBC110 (-Load@CTTFProps@@UAEJPBG@Z.c)
 *     ?_TTCGetUniqueNames@CTTFProps@@AAEJQAPAGKPAK@Z @ 0x69BBD06A (-_TTCGetUniqueNames@CTTFProps@@AAEJQAPAGKPAK@Z.c)
 * Callees:
 *     ?_IsValidAddress@CTTFProps@@AAEHPAEK@Z @ 0x69BBCA94 (-_IsValidAddress@CTTFProps@@AAEHPAEK@Z.c)
 *     ?_TTFGetOffsetToTable@CTTFProps@@AAEKKPAK@Z @ 0x69BBD191 (-_TTFGetOffsetToTable@CTTFProps@@AAEKKPAK@Z.c)
 */

int __thiscall CTTFProps::_TTFSetTTCIndex(CTTFProps *this, unsigned int a2)
{
  int v3; // ebx
  unsigned __int8 *v4; // edi
  int v5; // ecx
  int v6; // ecx
  unsigned __int8 *v7; // edi
  unsigned __int8 *v9; // [esp+Ch] [ebp-4h]

  v3 = -2147467259;
  v4 = (unsigned __int8 *)*((_DWORD *)this + 3);
  if ( CTTFProps::_IsValidAddress(this, v4, 0x10u) )
  {
    v5 = v4[7] | ((v4[6] | ((v4[5] | (v4[4] << 8)) << 8)) << 8);
    if ( (v5 == 0x20000 || v5 == 0x10000) && a2 <= (v4[11] | ((v4[10] | ((v4[9] | (v4[8] << 8)) << 8)) << 8)) - 1 )
    {
      *((_DWORD *)this + 6) = a2;
      if ( a2 < 0x3FFFFFFF )
      {
        v9 = &v4[4 * a2 + 12];
        if ( CTTFProps::_IsValidAddress(this, v9, 4u) )
        {
          v6 = HIBYTE(*(_DWORD *)v9) | (((unsigned __int8)BYTE2(*(_DWORD *)v9) | ((((unsigned __int8)*(_DWORD *)v9 << 8) | (unsigned __int8)BYTE1(*(_DWORD *)v9)) << 8)) << 8);
          v7 = &v4[v6 + 4];
          *((_DWORD *)this + 8) = v6;
          if ( CTTFProps::_IsValidAddress(this, v7, 2u) )
          {
            v3 = 0;
            *((_DWORD *)this + 7) = 16 * (HIBYTE(*(unsigned __int16 *)v7) | ((unsigned __int8)*(_WORD *)v7 << 8)) + 12;
            *((_DWORD *)this + 9) = CTTFProps::_TTFGetOffsetToTable(this, 0x4F532F32u, 0);
            *((_DWORD *)this + 11) = CTTFProps::_TTFGetOffsetToTable(this, 0x6E616D65u, 0);
          }
        }
      }
    }
  }
  return v3;
}
