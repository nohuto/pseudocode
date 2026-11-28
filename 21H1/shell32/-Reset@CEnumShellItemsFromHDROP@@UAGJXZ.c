/*
 * XREFs of ?Reset@CEnumShellItemsFromHDROP@@UAGJXZ @ 0x6996F8F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CEnumShellItemsFromHDROP::Reset(CEnumShellItemsFromHDROP *this)
{
  *((_DWORD *)this + 3) = *((_DWORD *)this + 2);
  return 0;
}
