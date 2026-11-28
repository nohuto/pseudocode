/*
 * XREFs of ?_AppendCommandForColumn@?$CColumnListCommand@VCSelectSortByColumnCommand@@@@AAEJABU_tagpropertykey@@PAV?$CDPARelease@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@@Z @ 0x69B199B6
 * Callers:
 *     ?EnumSubCommands@?$CColumnListCommand@VCSelectSortByColumnCommand@@@@UAGJPAPAUIEnumExplorerCommand@@@Z @ 0x69B189A0 (-EnumSubCommands@-$CColumnListCommand@VCSelectSortByColumnCommand@@@@UAGJPAPAUIEnumExplorerComma.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?AppendPtr@?$CDPA_Base@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellItem@@PAH@Z @ 0x69A20036 (-AppendPtr@-$CDPA_Base@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellI.c)
 *     CreateInstanceWithParam_CSelectSortByColumnCommand__tagpropertykey_ @ 0x69B17EFE (CreateInstanceWithParam_CSelectSortByColumnCommand__tagpropertykey_.c)
 */

int __stdcall CColumnListCommand<CSelectSortByColumnCommand>::_AppendCommandForColumn(
        const struct _tagpropertykey *a1,
        HDPA *a2)
{
  int v2; // ecx
  int InstanceWithParam_CSelectSortByColumnCommand__tagpropertykey; // esi
  void *p[5]; // [esp+10h] [ebp-14h] BYREF

  p[0] = 0;
  p[4] = 0;
  InstanceWithParam_CSelectSortByColumnCommand__tagpropertykey = CreateInstanceWithParam_CSelectSortByColumnCommand__tagpropertykey_(
                                                                   a1,
                                                                   p);
  if ( InstanceWithParam_CSelectSortByColumnCommand__tagpropertykey >= 0 )
  {
    InstanceWithParam_CSelectSortByColumnCommand__tagpropertykey = CDPA_Base<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::AppendPtr(
                                                                     a2,
                                                                     p[0],
                                                                     v2);
    if ( InstanceWithParam_CSelectSortByColumnCommand__tagpropertykey >= 0 )
      p[0] = 0;
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)p);
  return InstanceWithParam_CSelectSortByColumnCommand__tagpropertykey;
}
