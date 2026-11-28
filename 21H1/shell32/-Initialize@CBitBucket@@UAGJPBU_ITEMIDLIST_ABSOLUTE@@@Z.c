/*
 * XREFs of ?Initialize@CBitBucket@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x6996A510
 * Callers:
 *     <none>
 * Callees:
 *     _Pidl_Set@8 @ 0x69961D96 (_Pidl_Set@8.c)
 */

int __stdcall CBitBucket::Initialize(CBitBucket *this, const ITEMIDLIST *a2)
{
  return Pidl_Set((volatile __int32 *)this + 11, a2) ? 0 : -2147024882;
}
