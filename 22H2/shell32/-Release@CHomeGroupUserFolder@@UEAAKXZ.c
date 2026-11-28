/*
 * XREFs of ?Release@CHomeGroupUserFolder@@UEAAKXZ @ 0x1804CCA70
 * Callers:
 *     ?Release@CHomeGroupUserFolder@@WBA@EAAKXZ @ 0x18015C130 (-Release@CHomeGroupUserFolder@@WBA@EAAKXZ.c)
 *     ?Release@CHomeGroupUserFolder@@WBI@EAAKXZ @ 0x18015C140 (-Release@CHomeGroupUserFolder@@WBI@EAAKXZ.c)
 *     ?Release@CHomeGroupUserFolder@@WCA@EAAKXZ @ 0x18015C150 (-Release@CHomeGroupUserFolder@@WCA@EAAKXZ.c)
 *     ?Release@CHomeGroupUserFolder@@WCI@EAAKXZ @ 0x18015C160 (-Release@CHomeGroupUserFolder@@WCI@EAAKXZ.c)
 *     ?Release@CHomeGroupUserFolder@@WDA@EAAKXZ @ 0x18015C170 (-Release@CHomeGroupUserFolder@@WDA@EAAKXZ.c)
 *     ?Release@CHomeGroupUserFolder@@WFA@EAAKXZ @ 0x18015C180 (-Release@CHomeGroupUserFolder@@WFA@EAAKXZ.c)
 *     ??1CHomeGroupUserShareEnumerator@@MEAA@XZ @ 0x1804CB074 (--1CHomeGroupUserShareEnumerator@@MEAA@XZ.c)
 *     CHomeGroupUserFolder_CreateInstance @ 0x1804CDC18 (CHomeGroupUserFolder_CreateInstance.c)
 * Callees:
 *     ??_ECHomeGroupUserFolder@@EEAAPEAXI@Z @ 0x1804CB180 (--_ECHomeGroupUserFolder@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CHomeGroupUserFolder::Release(CHomeGroupUserFolder *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 22);
  if ( !v1 && this )
    CHomeGroupUserFolder::`vector deleting destructor'(this, 1);
  return v1;
}
