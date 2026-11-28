/*
 * XREFs of ?GetAutorunContentType@CMtPtRemote@@UAEKXZ @ 0x69C51FB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __thiscall CMtPtRemote::GetAutorunContentType(CMtPtRemote *this)
{
  return *(_DWORD *)(*((_DWORD *)this + 139) + 164) != 0;
}
