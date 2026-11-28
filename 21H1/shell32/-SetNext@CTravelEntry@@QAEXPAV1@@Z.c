/*
 * XREFs of ?SetNext@CTravelEntry@@QAEXPAV1@@Z @ 0x69B8634B
 * Callers:
 *     ?AddEntry@CTravelLog@@UAGJPAUIUnknown@@H@Z @ 0x69900760 (-AddEntry@CTravelLog@@UAGJPAUIUnknown@@H@Z.c)
 *     ?Clone@CTravelLog@@UAGJPAPAUITravelLog@@@Z @ 0x69B851A0 (-Clone@CTravelLog@@UAGJPAPAUITravelLog@@@Z.c)
 *     ?InsertEntry@CTravelLog@@UAGJPAUIUnknown@@PAUITravelLogEntry@@H0PAPAU3@@Z @ 0x69B85C70 (-InsertEntry@CTravelLog@@UAGJPAUIUnknown@@PAUITravelLogEntry@@H0PAPAU3@@Z.c)
 * Callees:
 *     ?Release@CTravelEntry@@UAGKXZ @ 0x698FEA10 (-Release@CTravelEntry@@UAGKXZ.c)
 */

void __thiscall CTravelEntry::SetNext(CTravelEntry **this, struct CTravelEntry *a2)
{
  if ( this[18] )
    CTravelEntry::Release(this[18]);
  this[18] = a2;
  if ( a2 )
    *((_DWORD *)a2 + 17) = this;
}
