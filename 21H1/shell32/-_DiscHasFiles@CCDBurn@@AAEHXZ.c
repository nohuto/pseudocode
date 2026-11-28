/*
 * XREFs of ?_DiscHasFiles@CCDBurn@@AAEHXZ @ 0x69A2DAB0
 * Callers:
 *     ?GetContentState@CCDBurn@@UAGJPAH0@Z @ 0x69A29AD0 (-GetContentState@CCDBurn@@UAGJPAH0@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CDBurn_GetPlainCDIDList@@YGJHPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69A28917 (-CDBurn_GetPlainCDIDList@@YGJHPAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_GetDriveIndexForVolumeName@CCDBurn@@CGJPBGPAH@Z @ 0x69A300AD (-_GetDriveIndexForVolumeName@CCDBurn@@CGJPBGPAH@Z.c)
 *     ?_HasFiles@CCDBurn@@CGHPBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x69A31083 (-_HasFiles@CCDBurn@@CGHPBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 */

int __thiscall CCDBurn::_DiscHasFiles(CCDBurn *this)
{
  int HasFiles; // esi
  const unsigned __int16 *v3; // [esp+0h] [ebp-10h]
  const struct _ITEMIDLIST_ABSOLUTE *v4; // [esp+0h] [ebp-10h]
  int *v5; // [esp+4h] [ebp-Ch]
  int v6; // [esp+4h] [ebp-Ch]
  LPVOID pv; // [esp+8h] [ebp-8h] BYREF

  HasFiles = 0;
  pv = 0;
  if ( CCDBurn::_GetDriveIndexForVolumeName(v3, v5) >= 0 && CDBurn_GetPlainCDIDList(v6, &pv) >= 0 )
  {
    HasFiles = CCDBurn::_HasFiles(v4, v6);
    CoTaskMemFree(pv);
  }
  return HasFiles;
}
