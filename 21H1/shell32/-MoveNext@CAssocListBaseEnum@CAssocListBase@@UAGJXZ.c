/*
 * XREFs of ?MoveNext@CAssocListBaseEnum@CAssocListBase@@UAGJXZ @ 0x69AC0760
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CAssocListBase::CAssocListBaseEnum::MoveNext(CAssocListBase::CAssocListBaseEnum *this)
{
  return ++*((_DWORD *)this + 3) < *(_DWORD *)(*((_DWORD *)this + 2) + 20) ? 0 : -2147316575;
}
