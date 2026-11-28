/*
 * XREFs of ?Release@CTravelLog@@UEAAKXZ @ 0x180030BB0
 * Callers:
 *     CTravelLog_CreateInstance @ 0x180030AC0 (CTravelLog_CreateInstance.c)
 *     ?Release@CTravelLog@@W7EAAKXZ @ 0x180157AC0 (-Release@CTravelLog@@W7EAAKXZ.c)
 *     ?Release@CTravelLog@@WBA@EAAKXZ @ 0x180157AD0 (-Release@CTravelLog@@WBA@EAAKXZ.c)
 *     ?Clone@CTravelLog@@UEAAJPEAPEAUITravelLog@@@Z @ 0x1803AC040 (-Clone@CTravelLog@@UEAAJPEAPEAUITravelLog@@@Z.c)
 *     ?Release@CEnumEntry@@UEAAKXZ @ 0x1803AD470 (-Release@CEnumEntry@@UEAAKXZ.c)
 * Callees:
 *     ??_GCTravelLog@@IEAAPEAXI@Z @ 0x1800E0C2C (--_GCTravelLog@@IEAAPEAXI@Z.c)
 */

__int64 __fastcall CTravelLog::Release(CTravelLog *this, unsigned int a2)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v2 && this )
    CTravelLog::`scalar deleting destructor'(this, a2);
  return v2;
}
