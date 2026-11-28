/*
 * XREFs of ?AddEntryFlags@CTravelEntry@@UAGJK@Z @ 0x69972540
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CTravelEntry::AddEntryFlags(CTravelEntry *this, unsigned int a2)
{
  *((_DWORD *)this + 18) |= a2;
  return 0;
}
