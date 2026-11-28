/*
 * XREFs of ?_TTFGetOffsetToTable@CTTFProps@@AAEKKPAK@Z @ 0x69BBD191
 * Callers:
 *     ?Load@CTTFProps@@UAEJPBG@Z @ 0x69BBC110 (-Load@CTTFProps@@UAEJPBG@Z.c)
 *     ?_TTFSetTTCIndex@CTTFProps@@AAEJK@Z @ 0x69BBD366 (-_TTFSetTTCIndex@CTTFProps@@AAEJK@Z.c)
 * Callees:
 *     ?_IsValidAddress@CTTFProps@@AAEHPAEK@Z @ 0x69BBCA94 (-_IsValidAddress@CTTFProps@@AAEHPAEK@Z.c)
 *     ?_TTFGetSfntFragment@CTTFProps@@AAEPAXKK@Z @ 0x69BBD2AF (-_TTFGetSfntFragment@CTTFProps@@AAEPAXKK@Z.c)
 */

int __thiscall CTTFProps::_TTFGetOffsetToTable(CTTFProps *this, unsigned int a2, unsigned int *a3)
{
  _WORD *v4; // eax
  int v5; // eax
  bool i; // cf
  int v7; // ebx
  _WORD *v10; // [esp+10h] [ebp-Ch]
  int v11; // [esp+14h] [ebp-8h]
  int v12; // [esp+18h] [ebp-4h]

  v4 = CTTFProps::_TTFGetSfntFragment(this, 0, 0x1Cu);
  v10 = v4;
  if ( v4 )
  {
    v11 = (unsigned __int16)(HIBYTE(v4[2]) | ((unsigned __int8)v4[2] << 8));
    if ( CTTFProps::_TTFGetSfntFragment(this, 0, 16 * v11 + 12) )
    {
      v5 = 0;
      for ( i = (_WORD)v11 != 0; ; i = (unsigned __int16)(v12 + 1) < (unsigned __int16)v11 )
      {
        v12 = v5;
        if ( !i )
          break;
        v7 = (int)&v10[8 * (unsigned __int16)v5 + 6];
        if ( CTTFProps::_IsValidAddress(this, (unsigned __int8 *)v7, 0x10u)
          && *(_DWORD *)v7 == (HIBYTE(a2) | ((BYTE2(a2) | ((((unsigned __int8)a2 << 8) | BYTE1(a2)) << 8)) << 8)) )
        {
          if ( a3 )
            *a3 = __SPAIR64__(
                    (unsigned __int8)BYTE2(*(_DWORD *)(v7 + 12)) | ((((unsigned __int8)*(_DWORD *)(v7 + 12) << 8) | (unsigned int)(unsigned __int8)BYTE1(*(_DWORD *)(v7 + 12))) << 8),
                    *(_DWORD *)(v7 + 12)) >> 24;
          return HIBYTE(*(_DWORD *)(v7 + 8)) | (((unsigned __int8)BYTE2(*(_DWORD *)(v7 + 8)) | (((unsigned __int8)BYTE1(*(_DWORD *)(v7 + 8)) | ((unsigned __int8)*(_DWORD *)(v7 + 8) << 8)) << 8)) << 8);
        }
        v5 = v12 + 1;
      }
    }
  }
  if ( a3 )
    *a3 = 0;
  return 0;
}
