/*
 * XREFs of ?Reset@CEnumChildIDListOverItemCollection@@UAGJXZ @ 0x6996E760
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CEnumChildIDListOverItemCollection::Reset(CEnumChildIDListOverItemCollection *this)
{
  *((_DWORD *)this + 2) = 0;
  return 0;
}
