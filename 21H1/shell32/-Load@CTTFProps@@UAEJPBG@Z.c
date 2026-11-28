/*
 * XREFs of ?Load@CTTFProps@@UAEJPBG@Z @ 0x69BBC110
 * Callers:
 *     <none>
 * Callees:
 *     ?_CacheNameStrings@CTTFProps@@AAEJGG@Z @ 0x69BBC447 (-_CacheNameStrings@CTTFProps@@AAEJGG@Z.c)
 *     ?_IsValidOffset@CTTFProps@@AAEHKK@Z @ 0x69BBCAB5 (-_IsValidOffset@CTTFProps@@AAEHKK@Z.c)
 *     ?_MapFile@CTTFProps@@AAEJPBG@Z @ 0x69BBCAE5 (-_MapFile@CTTFProps@@AAEJPBG@Z.c)
 *     ?_ReadOS2Table@CTTFProps@@AAEJXZ @ 0x69BBCD7D (-_ReadOS2Table@CTTFProps@@AAEJXZ.c)
 *     ?_TTFGetOffsetToTable@CTTFProps@@AAEKKPAK@Z @ 0x69BBD191 (-_TTFGetOffsetToTable@CTTFProps@@AAEKKPAK@Z.c)
 *     ?_TTFSetTTCIndex@CTTFProps@@AAEJK@Z @ 0x69BBD366 (-_TTFSetTTCIndex@CTTFProps@@AAEJK@Z.c)
 *     ?_UnMapFile@CTTFProps@@AAEXXZ @ 0x69BBD491 (-_UnMapFile@CTTFProps@@AAEXXZ.c)
 */

int __thiscall CTTFProps::Load(CTTFProps *this, LPCWSTR lpFileName)
{
  int v3; // edi
  int v4; // edx
  LANGID UserDefaultUILanguage; // ax
  unsigned __int16 v6; // cx
  unsigned __int16 v7; // cx

  v3 = CTTFProps::_MapFile(this, lpFileName);
  if ( v3 < 0 )
    return v3;
  if ( !CTTFProps::_IsValidOffset(this, 0, 4u) )
    goto LABEL_13;
  v4 = *(unsigned __int8 *)(*((_DWORD *)this + 3) + 3) | ((*(unsigned __int8 *)(*((_DWORD *)this + 3) + 2) | ((*(unsigned __int8 *)(*((_DWORD *)this + 3) + 1) | (**((unsigned __int8 **)this + 3) << 8)) << 8)) << 8);
  if ( v4 == 1953784678 )
  {
    *((_DWORD *)this + 5) = 1;
    v3 = CTTFProps::_TTFSetTTCIndex(this, 0);
  }
  else
  {
    if ( v4 != 0x10000 && v4 != 0x20000 && v4 != 1953658213 && v4 != 1330926671 )
    {
      v3 = -2147467259;
LABEL_12:
      CTTFProps::_UnMapFile(this);
LABEL_13:
      if ( v3 < 0 )
        return v3;
      goto LABEL_14;
    }
    *((_DWORD *)this + 5) = 0;
  }
  if ( v3 < 0 )
    goto LABEL_12;
LABEL_14:
  *((_DWORD *)this + 9) = CTTFProps::_TTFGetOffsetToTable(this, 0x4F532F32u, (unsigned int *)this + 10);
  *((_DWORD *)this + 11) = CTTFProps::_TTFGetOffsetToTable(this, 0x6E616D65u, 0);
  *((_DWORD *)this + 15) = 0;
  *((_DWORD *)this + 16) = 0;
  *((_DWORD *)this + 17) = 0;
  *((_DWORD *)this + 18) = 0;
  *((_DWORD *)this + 19) = 0;
  *((_DWORD *)this + 20) = 0;
  *((_DWORD *)this + 22) = 0;
  *((_DWORD *)this + 23) = 0;
  if ( *((_DWORD *)this + 9) )
    CTTFProps::_ReadOS2Table(this);
  if ( *((_DWORD *)this + 11) )
  {
    UserDefaultUILanguage = GetUserDefaultUILanguage();
    v3 = CTTFProps::_CacheNameStrings(this, v6, UserDefaultUILanguage);
    if ( v3 == 1 )
      return CTTFProps::_CacheNameStrings(this, v7, 0x409u);
  }
  return v3;
}
