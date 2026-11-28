/*
 * XREFs of ?get_OfflineStatus@CFolder@@UAGJPAJ@Z @ 0x69CCBEC0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetItemPath@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAGK@Z @ 0x69CCAEED (-GetItemPath@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAGK@Z.c)
 *     ?GetOfflineStatus@@YGJPBGPAJ@Z @ 0x69CCB07C (-GetOfflineStatus@@YGJPBGPAJ@Z.c)
 */

int __stdcall CFolder::get_OfflineStatus(CFolder *this, int *a2)
{
  int result; // eax
  unsigned __int16 *v3; // [esp+0h] [ebp-210h]
  unsigned int v4[130]; // [esp+4h] [ebp-20Ch] BYREF

  if ( *((_DWORD *)this + 3) )
    return -2147024891;
  *a2 = -1;
  result = GetItemPath((char *)v4, *((const ITEMIDLIST **)this + 16), this, v3, v4[0]);
  if ( result >= 0 )
    return GetOfflineStatus((const unsigned __int16 *)v4, a2);
  return result;
}
