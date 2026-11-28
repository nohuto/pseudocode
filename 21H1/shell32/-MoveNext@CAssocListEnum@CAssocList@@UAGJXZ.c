/*
 * XREFs of ?MoveNext@CAssocListEnum@CAssocList@@UAGJXZ @ 0x698FDFE0
 * Callers:
 *     ?_GetAssocElementsAndKeys@CDefFolderMenu@@AAEXXZ @ 0x698FDABE (-_GetAssocElementsAndKeys@CDefFolderMenu@@AAEXXZ.c)
 * Callees:
 *     <none>
 */

int __stdcall CAssocList::CAssocListEnum::MoveNext(CAssocList::CAssocListEnum *this)
{
  return ++*((_DWORD *)this + 2) < *(_DWORD *)(*((_DWORD *)this + 3) + 16) ? 0 : -2147316575;
}
