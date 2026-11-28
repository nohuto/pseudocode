/*
 * XREFs of ?_GetViewSettingsFromSite@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x69B19BEE
 * Callers:
 *     ?EnumSubCommands@?$CColumnListCommand@VCAddColumnCommand@@@@UAGJPAPAUIEnumExplorerCommand@@@Z @ 0x69B186D0 (-EnumSubCommands@-$CColumnListCommand@VCAddColumnCommand@@@@UAGJPAPAUIEnumExplorerCommand@@@Z.c)
 *     ?EnumSubCommands@?$CColumnListCommand@VCSelectGroupByColumnCommand@@@@UAGJPAPAUIEnumExplorerCommand@@@Z @ 0x69B18830 (-EnumSubCommands@-$CColumnListCommand@VCSelectGroupByColumnCommand@@@@UAGJPAPAUIEnumExplorerComm.c)
 *     ?EnumSubCommands@?$CColumnListCommand@VCSelectSortByColumnCommand@@@@UAGJPAPAUIEnumExplorerCommand@@@Z @ 0x69B189A0 (-EnumSubCommands@-$CColumnListCommand@VCSelectSortByColumnCommand@@@@UAGJPAPAUIEnumExplorerComma.c)
 *     ?GetState@CAddColumnCommand@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x69B18D40 (-GetState@CAddColumnCommand@@UAGJPAUIShellItemArray@@HPAK@Z.c)
 *     ?GetState@CSelectGroupByColumnCommand@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x69B18F40 (-GetState@CSelectGroupByColumnCommand@@UAGJPAUIShellItemArray@@HPAK@Z.c)
 *     ?GetState@CSortOrderCommand@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x69B19120 (-GetState@CSortOrderCommand@@UAGJPAUIShellItemArray@@HPAK@Z.c)
 *     ?GetTitle@CSelectColumnCommandBase@@UAGJPAUIShellItemArray@@PAPAG@Z @ 0x69B19280 (-GetTitle@CSelectColumnCommandBase@@UAGJPAUIShellItemArray@@PAPAG@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?IUnknown_QueryObject@@YGJPAUIUnknown@@ABU_GUID@@1PAPAX@Z @ 0x699280A1 (-IUnknown_QueryObject@@YGJPAUIUnknown@@ABU_GUID@@1PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

HRESULT __userpurge _GetViewSettingsFromSite@<eax>(
        IUnknown *a1@<ecx>,
        struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  HRESULT Service; // esi
  const struct _GUID *v6; // [esp+0h] [ebp-24h]
  void **v7; // [esp+4h] [ebp-20h]
  void *ppvOut[5]; // [esp+10h] [ebp-14h] BYREF

  ppvOut[0] = 0;
  ppvOut[4] = 0;
  Service = IUnknown_QueryService(a1, &IID_IFolderView, &_GUID_00000000_0000_0000_c000_000000000046, ppvOut);
  if ( Service >= 0 )
    Service = IUnknown_QueryObject(
                (const struct _GUID *)&SID_ViewSettings,
                (CDefView *)ppvOut[0],
                (struct IUnknown *)&_GUID_782e7a6e_99a8_46e8_bb94_896ede4f22e2,
                a2,
                v6,
                v7);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)ppvOut);
  return Service;
}
