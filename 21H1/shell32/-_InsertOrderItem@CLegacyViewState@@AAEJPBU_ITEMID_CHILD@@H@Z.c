/*
 * XREFs of ?_InsertOrderItem@CLegacyViewState@@AAEJPBU_ITEMID_CHILD@@H@Z @ 0x69C5B659
 * Callers:
 *     ?_LoadOrderBlob@CLegacyViewState@@AAEXPAVCListViewHost@@KPAUIStream@@@Z @ 0x69C5B6B3 (-_LoadOrderBlob@CLegacyViewState@@AAEXPAVCListViewHost@@KPAUIStream@@@Z.c)
 * Callees:
 *     ?Create@?$CDPA_Base@UIUICommand@@V?$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHH@Z @ 0x698A7A68 (-Create@-$CDPA_Base@UIUICommand@@V-$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHH@Z.c)
 *     ?SHILCloneFirst@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU_ITEMID_CHILD@@@Z @ 0x6990425E (-SHILCloneFirst@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU_ITEMID_CHILD@@@Z.c)
 *     ?AppendPtr@?$CDPA_Base@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellItem@@PAH@Z @ 0x69A20036 (-AppendPtr@-$CDPA_Base@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellI.c)
 */

int __thiscall CLegacyViewState::_InsertOrderItem(HDPA *this, const struct _ITEMID_CHILD *a2, int a3)
{
  HDPA *v3; // edi
  int appended; // esi
  int v5; // ecx
  LPVOID pv; // [esp+8h] [ebp-4h] BYREF

  v3 = this + 1;
  if ( !this[1] )
  {
    CDPA_Base<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::Create(this + 1, 16);
    if ( !*v3 )
      return -2147024882;
  }
  appended = SHILCloneFirst((unsigned __int16 *)a2, (int *)&pv);
  if ( appended >= 0 )
  {
    appended = CDPA_Base<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::AppendPtr(v3, pv, v5);
    if ( appended < 0 )
      CoTaskMemFree(pv);
  }
  return appended;
}
