/*
 * XREFs of ??$GetAsShellItem@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@ABU_GUID@@PAPAX@Z @ 0x103DE86C
 * Callers:
 *     ?GetItemHistoryIdentity@@YGJPBGPAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PAPAGPAW4ConnectedSearchHistoryType@@@Z @ 0x103DEEDD (-GetItemHistoryIdentity@@YGJPBGPAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PAPAGPAW4ConnectedSearchH.c)
 * Callees:
 *     ??$GetAsIDList@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x103DE815 (--$GetAsIDList@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropert.c)
 *     ??$GetObjectW@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@ABU_GUID@@PAPAX@Z @ 0x103DE8D9 (--$GetObjectW@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagproperty.c)
 */

int __thiscall CPropertyStoreHelperBase<IPropertyStore>::GetAsShellItem<_tagpropertykey>(
        int *this,
        char a2,
        int a3,
        int a4,
        int a5,
        int a6,
        IID *riid,
        void **ppv)
{
  int Object; // esi
  int v11[11]; // [esp-1Ch] [ebp-30h] BYREF
  LPCITEMIDLIST pidl; // [esp+10h] [ebp-4h] BYREF

  qmemcpy(v11, &a2, 0x14u);
  Object = CPropertyStoreHelperBase<IPropertyStore>::GetObjectW<_tagpropertykey>(
             v11[0],
             v11[1],
             v11[2],
             v11[3],
             v11[4],
             riid,
             ppv);
  if ( Object < 0 )
  {
    qmemcpy(&v11[1], &a2, 0x14u);
    Object = CPropertyStoreHelperBase<IPropertyStore>::GetAsIDList<_tagpropertykey>(
               this,
               v11[1],
               v11[2],
               v11[3],
               v11[4],
               v11[5],
               (LPITEMIDLIST *)&pidl);
    if ( Object >= 0 )
    {
      Object = SHCreateItemFromIDList(pidl, riid, ppv);
      CoTaskMemFree((LPVOID)pidl);
    }
  }
  return Object;
}
