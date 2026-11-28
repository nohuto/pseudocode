/*
 * XREFs of ?Release@CHomeGroupUserFolder@@UAGKXZ @ 0x69C62EC0
 * Callers:
 *     ?Release@CHomeGroupUserFolder@@W7AGKXZ @ 0x699B30B0 (-Release@CHomeGroupUserFolder@@W7AGKXZ.c)
 *     ?Release@CHomeGroupUserFolder@@WBA@AGKXZ @ 0x699B30C0 (-Release@CHomeGroupUserFolder@@WBA@AGKXZ.c)
 *     ?Release@CHomeGroupUserFolder@@WBE@AGKXZ @ 0x699B30D0 (-Release@CHomeGroupUserFolder@@WBE@AGKXZ.c)
 *     ?Release@CHomeGroupUserFolder@@WBI@AGKXZ @ 0x699B30E0 (-Release@CHomeGroupUserFolder@@WBI@AGKXZ.c)
 *     ?Release@CHomeGroupUserFolder@@WCI@AGKXZ @ 0x699B30F0 (-Release@CHomeGroupUserFolder@@WCI@AGKXZ.c)
 *     ?Release@CHomeGroupUserFolder@@WM@AGKXZ @ 0x699B3100 (-Release@CHomeGroupUserFolder@@WM@AGKXZ.c)
 *     ??1CHomeGroupUserShareEnumerator@@MAE@XZ @ 0x69C6195D (--1CHomeGroupUserShareEnumerator@@MAE@XZ.c)
 *     _CHomeGroupUserFolder_CreateInstance@12 @ 0x69C63B8C (_CHomeGroupUserFolder_CreateInstance@12.c)
 * Callees:
 *     ??_GCHomeGroupUserFolder@@EAEPAXI@Z @ 0x69C61A00 (--_GCHomeGroupUserFolder@@EAEPAXI@Z.c)
 */

signed __int32 __stdcall CHomeGroupUserFolder::Release(CHomeGroupUserFolder *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 11);
  if ( !v1 && this )
    CHomeGroupUserFolder::`scalar deleting destructor'(this, 1);
  return v1;
}
