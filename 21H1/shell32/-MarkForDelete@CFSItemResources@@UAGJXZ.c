/*
 * XREFs of ?MarkForDelete@CFSItemResources@@UAGJXZ @ 0x69973500
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CFSItemResources::MarkForDelete(CFSItemResources *this)
{
  *((_DWORD *)this + 23) = 1;
  return 0;
}
