/*
 * XREFs of ?Initialize@CTasksFolder@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69B83A80
 * Callers:
 *     <none>
 * Callees:
 *     _Pidl_Set@8 @ 0x69961D96 (_Pidl_Set@8.c)
 */

int __stdcall CTasksFolder::Initialize(CTasksFolder *this, const ITEMIDLIST *a2)
{
  return Pidl_Set((volatile __int32 *)this + 10, a2) ? 0 : -2147024882;
}
