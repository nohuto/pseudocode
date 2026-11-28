/*
 * XREFs of ??1CHomeGroupUserShareEnumerator@@MEAA@XZ @ 0x1804CB074
 * Callers:
 *     ??_GCHomeGroupUserShareEnumerator@@MEAAPEAXI@Z @ 0x1804CB1C0 (--_GCHomeGroupUserShareEnumerator@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180031F34 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QEAAHXZ @ 0x18006FDB8 (-Destroy@-$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QEAAHXZ.c)
 *     ?Release@CHomeGroupUserFolder@@UEAAKXZ @ 0x1804CCA70 (-Release@CHomeGroupUserFolder@@UEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CHomeGroupUserShareEnumerator::~CHomeGroupUserShareEnumerator(CHomeGroupUserShareEnumerator *this)
{
  *(_QWORD *)this = &CHomeGroupUserShareEnumerator::`vftable';
  CHomeGroupUserFolder::Release(*((CHomeGroupUserFolder **)this + 5));
  LocalFree(*((HLOCAL *)this + 6));
  if ( *((_QWORD *)this + 7) )
    CDPA_Base<unsigned short,CTContainer_PolicyLocalMem>::Destroy((struct _DPA **)this + 7);
  *(_QWORD *)this = &CHomeGroupEnumeratorBase::`vftable';
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 4);
}
