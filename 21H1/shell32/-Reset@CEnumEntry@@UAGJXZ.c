/*
 * XREFs of ?Reset@CEnumEntry@@UAGJXZ @ 0x69B86280
 * Callers:
 *     <none>
 * Callees:
 *     ?SetBase@CEnumEntry@@QAEXXZ @ 0x69B862C7 (-SetBase@CEnumEntry@@QAEXXZ.c)
 */

int __stdcall CEnumEntry::Reset(CEnumEntry *this)
{
  *((_DWORD *)this + 3) = 0;
  CEnumEntry::SetBase(this);
  return 0;
}
