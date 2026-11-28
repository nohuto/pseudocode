/*
 * XREFs of ??1COtherUserEnumerator@@MEAA@XZ @ 0x180387C58
 * Callers:
 *     ??_GCOtherUserEnumerator@@MEAAPEAXI@Z @ 0x180387E20 (--_GCOtherUserEnumerator@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180031F34 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?Release@COtherUsersFolder@@UEAAKXZ @ 0x180051550 (-Release@COtherUsersFolder@@UEAAKXZ.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QEAAHXZ @ 0x18006FDB8 (-Destroy@-$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QEAAHXZ.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ @ 0x1800EF9C4 (-Destroy@-$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall COtherUserEnumerator::~COtherUserEnumerator(COtherUserEnumerator *this)
{
  *(_QWORD *)this = &COtherUserEnumerator::`vftable';
  COtherUsersFolder::Release(*((COtherUsersFolder **)this + 5));
  if ( *((_QWORD *)this + 7) )
    CDPA_Base<unsigned short,CTContainer_PolicyLocalMem>::Destroy((struct _DPA **)this + 7);
  if ( *((_QWORD *)this + 6) )
    CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy((struct _DPA **)this + 6);
  *(_QWORD *)this = &CHomeGroupEnumeratorBase::`vftable';
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 4);
}
