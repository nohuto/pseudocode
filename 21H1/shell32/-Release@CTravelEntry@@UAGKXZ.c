/*
 * XREFs of ?Release@CTravelEntry@@UAGKXZ @ 0x698FEA10
 * Callers:
 *     ??_GCTravelLog@@IAEPAXI@Z @ 0x698FE8C7 (--_GCTravelLog@@IAEPAXI@Z.c)
 *     ??1CTravelEntry@@IAE@XZ @ 0x698FEADC (--1CTravelEntry@@IAE@XZ.c)
 *     ?Release@CTravelEntry@@W3AGKXZ @ 0x699AEA00 (-Release@CTravelEntry@@W3AGKXZ.c)
 *     ?Release@CTravelEntry@@W7AGKXZ @ 0x699AEA10 (-Release@CTravelEntry@@W7AGKXZ.c)
 *     ?Release@CTravelEntry@@WM@AGKXZ @ 0x699AEA20 (-Release@CTravelEntry@@WM@AGKXZ.c)
 *     ?Clone@CTravelEntry@@QAEJPAPAV1@@Z @ 0x69B8505A (-Clone@CTravelEntry@@QAEJPAPAV1@@Z.c)
 *     ?FastBack@CTravelLog@@UAGJPAUIUnknown@@@Z @ 0x69B85700 (-FastBack@CTravelLog@@UAGJPAUIUnknown@@@Z.c)
 *     ?RemoveSelf@CTravelEntry@@QAEXXZ @ 0x69B86255 (-RemoveSelf@CTravelEntry@@QAEXXZ.c)
 *     ?SetNext@CTravelEntry@@QAEXPAV1@@Z @ 0x69B8634B (-SetNext@CTravelEntry@@QAEXPAV1@@Z.c)
 * Callees:
 *     ??1CTravelEntry@@IAE@XZ @ 0x698FEADC (--1CTravelEntry@@IAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

signed __int32 __stdcall CTravelEntry::Release(CTravelEntry *this)
{
  signed __int32 v1; // edi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
  {
    CTravelEntry::~CTravelEntry(this);
    operator delete(this, (const struct std::nothrow_t *)0x50);
  }
  return v1;
}
