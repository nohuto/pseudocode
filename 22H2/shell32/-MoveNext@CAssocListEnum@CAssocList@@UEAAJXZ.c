/*
 * XREFs of ?MoveNext@CAssocListEnum@CAssocList@@UEAAJXZ @ 0x1800D1A20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAssocList::CAssocListEnum::MoveNext(CAssocList::CAssocListEnum *this)
{
  __int64 v1; // rax

  v1 = *((_QWORD *)this + 3);
  return ++*((_QWORD *)this + 2) >= *(_QWORD *)(v1 + 32) ? 0x80028CA1 : 0;
}
