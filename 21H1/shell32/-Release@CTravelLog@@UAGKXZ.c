/*
 * XREFs of ?Release@CTravelLog@@UAGKXZ @ 0x698FE8A0
 * Callers:
 *     ?CreateTravelLog@@YGJPAPAUITravelLog@@@Z @ 0x698FE99D (-CreateTravelLog@@YGJPAPAUITravelLog@@@Z.c)
 *     ?Release@CTravelLog@@W3AGKXZ @ 0x699AEA30 (-Release@CTravelLog@@W3AGKXZ.c)
 *     ?Release@CTravelLog@@W7AGKXZ @ 0x699AEA40 (-Release@CTravelLog@@W7AGKXZ.c)
 *     ??_GCEnumEntry@@IAEPAXI@Z @ 0x69B84E2B (--_GCEnumEntry@@IAEPAXI@Z.c)
 *     ?Clone@CTravelLog@@UAGJPAPAUITravelLog@@@Z @ 0x69B851A0 (-Clone@CTravelLog@@UAGJPAPAUITravelLog@@@Z.c)
 * Callees:
 *     ??_GCTravelLog@@IAEPAXI@Z @ 0x698FE8C7 (--_GCTravelLog@@IAEPAXI@Z.c)
 */

signed __int32 __stdcall CTravelLog::Release(CTravelLog *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 3);
  if ( !v1 && this )
    CTravelLog::`scalar deleting destructor'(this, (unsigned int)this);
  return v1;
}
