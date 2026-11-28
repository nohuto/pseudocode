/*
 * XREFs of ?SetCurrentWorkingDir@CShellUrl@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69B45400
 * Callers:
 *     <none>
 * Callees:
 *     _Pidl_Set@8 @ 0x69961D96 (_Pidl_Set@8.c)
 */

int __stdcall CShellUrl::SetCurrentWorkingDir(CShellUrl *this, const ITEMIDLIST *a2)
{
  Pidl_Set((volatile __int32 *)this + 10, a2);
  return 0;
}
