/*
 * XREFs of ?Initialize@CMergedFolder@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69B64370
 * Callers:
 *     ?Initialize@CCDBurnFolder@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69B5E820 (-Initialize@CCDBurnFolder@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     _Pidl_Set@8 @ 0x69961D96 (_Pidl_Set@8.c)
 */

int __stdcall CMergedFolder::Initialize(CMergedFolder *this, const ITEMIDLIST *a2)
{
  return Pidl_Set((volatile __int32 *)this + 8, a2) ? 0 : -2147024882;
}
