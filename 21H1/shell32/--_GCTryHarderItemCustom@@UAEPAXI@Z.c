/*
 * XREFs of ??_GCTryHarderItemCustom@@UAEPAXI@Z @ 0x69A86A30
 * Callers:
 *     ??_ECTryHarderItemCustom@@W3AEPAXI@Z @ 0x699AA370 (--_ECTryHarderItemCustom@@W3AEPAXI@Z.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CTryHarderItem@@MAE@XZ @ 0x69A86911 (--1CTryHarderItem@@MAE@XZ.c)
 */

CTryHarderItemCustom *__thiscall CTryHarderItemCustom::`scalar deleting destructor'(
        CTryHarderItemCustom *this,
        char a2)
{
  CTryHarderItem::~CTryHarderItem(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
