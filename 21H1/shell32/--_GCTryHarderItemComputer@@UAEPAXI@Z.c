/*
 * XREFs of ??_GCTryHarderItemComputer@@UAEPAXI@Z @ 0x69A86A0C
 * Callers:
 *     ??_ECTryHarderItemFolderID@@W3AEPAXI@Z @ 0x699AA360 (--_ECTryHarderItemFolderID@@W3AEPAXI@Z.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CTryHarderItem@@MAE@XZ @ 0x69A86911 (--1CTryHarderItem@@MAE@XZ.c)
 */

CTryHarderItemComputer *__thiscall CTryHarderItemComputer::`scalar deleting destructor'(
        CTryHarderItemComputer *this,
        char a2)
{
  CTryHarderItem::~CTryHarderItem(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
