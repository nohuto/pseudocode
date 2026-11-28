/*
 * XREFs of ?_TTFGetSfntFragment@CTTFProps@@AAEPAXKK@Z @ 0x69BBD2AF
 * Callers:
 *     ?_GetNameTable@CTTFProps@@AAEJPAPBUTTF_PARTIALNAMETABLE@1@PAG1@Z @ 0x69BBC968 (-_GetNameTable@CTTFProps@@AAEJPAPBUTTF_PARTIALNAMETABLE@1@PAG1@Z.c)
 *     ?_TTFGetOffsetToTable@CTTFProps@@AAEKKPAK@Z @ 0x69BBD191 (-_TTFGetOffsetToTable@CTTFProps@@AAEKKPAK@Z.c)
 *     ?_TTFGetTableData@CTTFProps@@AAEJKKKPAX@Z @ 0x69BBD316 (-_TTFGetTableData@CTTFProps@@AAEJKKKPAX@Z.c)
 * Callees:
 *     ?ULongAdd@@YGJKKPAK@Z @ 0x69A8645E (-ULongAdd@@YGJKKPAK@Z.c)
 *     ?_IsValidOffset@CTTFProps@@AAEHKK@Z @ 0x69BBCAB5 (-_IsValidOffset@CTTFProps@@AAEHKK@Z.c)
 */

unsigned int __thiscall CTTFProps::_TTFGetSfntFragment(CTTFProps *this, unsigned int a2, unsigned int a3)
{
  int v4; // esi
  unsigned int v5; // edi
  signed int v6; // eax
  unsigned int v8; // [esp+0h] [ebp-14h]
  unsigned int *v9; // [esp+4h] [ebp-10h]
  unsigned int v10; // [esp+Ch] [ebp-8h] BYREF
  unsigned int v11; // [esp+10h] [ebp-4h] BYREF

  v4 = 0;
  v5 = a2;
  v10 = 0;
  v11 = a2;
  if ( *((_DWORD *)this + 5) && a2 < *((_DWORD *)this + 7) )
  {
    v6 = ULongAdd(*((_DWORD *)this + 8), a2, (int *)&v11, v8, v9);
    v5 = v11;
  }
  else
  {
    v6 = 0;
  }
  if ( v6 >= 0
    && CTTFProps::_IsValidOffset(this, v5, a3)
    && (ULongAdd(v5, *((_DWORD *)this + 3), (int *)&v10, v8, v9) & 0x80000000) == 0 )
  {
    return v10;
  }
  return v4;
}
