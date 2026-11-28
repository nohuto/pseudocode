/*
 * XREFs of ?Reset@CEnumChildIDListArray@@UAGJXZ @ 0x6996F6C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CEnumChildIDListArray::Reset(CEnumChildIDListArray *this)
{
  *((_DWORD *)this + 5) = 0;
  return 0;
}
