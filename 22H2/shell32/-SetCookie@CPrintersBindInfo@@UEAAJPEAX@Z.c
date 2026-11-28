/*
 * XREFs of ?SetCookie@CPrintersBindInfo@@UEAAJPEAX@Z @ 0x1800DC990
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPrintersBindInfo::SetCookie(CPrintersBindInfo *this, void *a2)
{
  *((_QWORD *)this + 3) = a2;
  return 0LL;
}
