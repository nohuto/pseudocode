/*
 * XREFs of ?_IsValidOffset@CTTFProps@@AAEHKK@Z @ 0x69BBCAB5
 * Callers:
 *     ?Load@CTTFProps@@UAEJPBG@Z @ 0x69BBC110 (-Load@CTTFProps@@UAEJPBG@Z.c)
 *     ?_IsValidAddress@CTTFProps@@AAEHPAEK@Z @ 0x69BBCA94 (-_IsValidAddress@CTTFProps@@AAEHPAEK@Z.c)
 *     ?_TTFGetSfntFragment@CTTFProps@@AAEPAXKK@Z @ 0x69BBD2AF (-_TTFGetSfntFragment@CTTFProps@@AAEPAXKK@Z.c)
 * Callees:
 *     ?ULongAdd@@YGJKKPAK@Z @ 0x69A8645E (-ULongAdd@@YGJKKPAK@Z.c)
 */

BOOL __thiscall CTTFProps::_IsValidOffset(CTTFProps *this, unsigned int a2, unsigned int a3)
{
  int v4; // esi
  unsigned int v6; // [esp+0h] [ebp-Ch]
  unsigned int *v7; // [esp+4h] [ebp-8h]
  unsigned int v8; // [esp+8h] [ebp-4h] BYREF

  v4 = 0;
  if ( (ULongAdd(a3, a2, (int *)&v8, v6, v7) & 0x80000000) == 0 )
    return v8 <= *((_DWORD *)this + 4);
  return v4;
}
