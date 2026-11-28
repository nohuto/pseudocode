/*
 * XREFs of ?SetPidl@CShellUrl@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69B45470
 * Callers:
 *     <none>
 * Callees:
 *     ?Reset@CShellUrl@@QAEJXZ @ 0x698F3AF0 (-Reset@CShellUrl@@QAEJXZ.c)
 *     ?_SetPidl@CShellUrl@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69B46FD0 (-_SetPidl@CShellUrl@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

int __stdcall CShellUrl::SetPidl(LPWSTR *this, const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  CShellUrl::Reset(this);
  return CShellUrl::_SetPidl((CShellUrl *)this, a2);
}
