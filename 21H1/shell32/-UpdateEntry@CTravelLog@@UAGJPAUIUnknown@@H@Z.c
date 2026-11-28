/*
 * XREFs of ?UpdateEntry@CTravelLog@@UAGJPAUIUnknown@@H@Z @ 0x699008B0
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateEntry@CTravelLog@@UAGJPAUIUnknown@@HH@Z @ 0x699006F0 (-UpdateEntry@CTravelLog@@UAGJPAUIUnknown@@HH@Z.c)
 */

int __stdcall CTravelLog::UpdateEntry(CTravelLog *this, struct IPersistHistory *a2, int a3)
{
  return CTravelLog::UpdateEntry((CTravelLog *)((char *)this + 8), a2, a3, 0);
}
