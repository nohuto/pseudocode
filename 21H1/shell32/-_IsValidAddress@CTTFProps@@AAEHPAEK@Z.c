/*
 * XREFs of ?_IsValidAddress@CTTFProps@@AAEHPAEK@Z @ 0x69BBCA94
 * Callers:
 *     ?_CacheNameStrings@CTTFProps@@AAEJGG@Z @ 0x69BBC447 (-_CacheNameStrings@CTTFProps@@AAEJGG@Z.c)
 *     ?_GetNameTable@CTTFProps@@AAEJPAPBUTTF_PARTIALNAMETABLE@1@PAG1@Z @ 0x69BBC968 (-_GetNameTable@CTTFProps@@AAEJPAPBUTTF_PARTIALNAMETABLE@1@PAG1@Z.c)
 *     ?_TTFGetOffsetToTable@CTTFProps@@AAEKKPAK@Z @ 0x69BBD191 (-_TTFGetOffsetToTable@CTTFProps@@AAEKKPAK@Z.c)
 *     ?_TTFSetTTCIndex@CTTFProps@@AAEJK@Z @ 0x69BBD366 (-_TTFSetTTCIndex@CTTFProps@@AAEJK@Z.c)
 * Callees:
 *     ?_IsValidOffset@CTTFProps@@AAEHKK@Z @ 0x69BBCAB5 (-_IsValidOffset@CTTFProps@@AAEHKK@Z.c)
 */

int __thiscall CTTFProps::_IsValidAddress(CTTFProps *this, unsigned __int8 *a2, unsigned int a3)
{
  if ( (unsigned int)a2 < *((_DWORD *)this + 3) )
    return 0;
  else
    return CTTFProps::_IsValidOffset(this, (unsigned int)&a2[-*((_DWORD *)this + 3)], a3);
}
