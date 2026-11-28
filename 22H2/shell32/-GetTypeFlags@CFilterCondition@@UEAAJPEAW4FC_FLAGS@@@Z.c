/*
 * XREFs of ?GetTypeFlags@CFilterCondition@@UEAAJPEAW4FC_FLAGS@@@Z @ 0x1800DC500
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFilterCondition::GetTypeFlags(CFilterCondition *this, enum FC_FLAGS *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 15);
  return 0LL;
}
