/*
 * XREFs of ?HiddenProperties_GetPropStoreFromItem@@YAJW4IDLHID@@PEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x1801DB274
 * Callers:
 *     ?_CreateActionItem@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAXPEAUHSTRING__@@@Z @ 0x1801DBF38 (-_CreateActionItem@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAA.c)
 *     ?GetActionInformation@@YAJPEAUIShellItem@@PEAPEAG111@Z @ 0x18040EDD8 (-GetActionInformation@@YAJPEAUIShellItem@@PEAPEAG111@Z.c)
 * Callees:
 *     ?HiddenProperties_GetPropStoreFromIDList@@YAJW4IDLHID@@PEBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x1801DB18C (-HiddenProperties_GetPropStoreFromIDList@@YAJW4IDLHID@@PEBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAP.c)
 */

__int64 __fastcall HiddenProperties_GetPropStoreFromItem(__int64 a1, IUnknown *a2, __int64 a3, _QWORD *a4)
{
  __int64 v5; // rcx
  int PropStoreFromIDList; // ebx
  void *v7; // r8
  void *v8; // rcx
  LPVOID pv; // [rsp+40h] [rbp+18h] BYREF

  *a4 = 0LL;
  pv = 0LL;
  PropStoreFromIDList = SHGetIDListFromObject(a2, (LPITEMIDLIST *)&pv);
  if ( PropStoreFromIDList >= 0 )
    PropStoreFromIDList = HiddenProperties_GetPropStoreFromIDList(v5, (__int64)pv, v7, a4);
  v8 = pv;
  pv = 0LL;
  CoTaskMemFree(v8);
  return (unsigned int)PropStoreFromIDList;
}
