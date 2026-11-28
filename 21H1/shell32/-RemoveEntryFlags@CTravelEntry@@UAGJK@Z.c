/*
 * XREFs of ?RemoveEntryFlags@CTravelEntry@@UAGJK@Z @ 0x69972560
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CTravelEntry::RemoveEntryFlags(CTravelEntry *this, unsigned int a2)
{
  *((_DWORD *)this + 18) &= ~a2;
  return 0;
}
