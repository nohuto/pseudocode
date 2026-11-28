/*
 * XREFs of ?ListSize@CTravelEntry@@QAEKXZ @ 0x69B85FE8
 * Callers:
 *     ?AddEntry@CTravelLog@@UAGJPAUIUnknown@@H@Z @ 0x69900760 (-AddEntry@CTravelLog@@UAGJPAUIUnknown@@H@Z.c)
 * Callees:
 *     ?Size@CTravelEntry@@QAEKXZ @ 0x6990080A (-Size@CTravelEntry@@QAEKXZ.c)
 */

unsigned int __thiscall CTravelEntry::ListSize(CTravelEntry *this)
{
  CTravelEntry *v1; // esi
  unsigned int v2; // edi
  unsigned int v3; // eax

  v1 = (CTravelEntry *)*((_DWORD *)this + 18);
  v2 = CTravelEntry::Size(this);
  while ( v1 )
  {
    v3 = CTravelEntry::Size(v1);
    v1 = (CTravelEntry *)*((_DWORD *)v1 + 18);
    v2 += v3;
  }
  return v2;
}
