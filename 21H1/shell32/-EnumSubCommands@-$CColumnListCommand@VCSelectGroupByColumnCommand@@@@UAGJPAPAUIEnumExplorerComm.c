/*
 * XREFs of ?EnumSubCommands@?$CColumnListCommand@VCSelectGroupByColumnCommand@@@@UAGJPAPAUIEnumExplorerCommand@@@Z @ 0x69B18830
 * Callers:
 *     <none>
 * Callees:
 *     ?Create@?$CDPA_Base@UIUICommand@@V?$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHH@Z @ 0x698A7A68 (-Create@-$CDPA_Base@UIUICommand@@V-$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHH@Z.c)
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?Destroy@?$CDPA_Base@UIQueueItem2@@V?$CTContainer_PolicyRelease@UIQueueItem2@@@@@@QAEHXZ @ 0x69A3D4AA (-Destroy@-$CDPA_Base@UIQueueItem2@@V-$CTContainer_PolicyRelease@UIQueueItem2@@@@@@QAEHXZ.c)
 *     CreateInstanceWithParam_CEnumExplorerCommandOverDPA_CDPARelease_IExplorerCommand_CTContainer_PolicyRelease_IExplorerCommand______ @ 0x69B17D08 (CreateInstanceWithParam_CEnumExplorerCommandOverDPA_CDPARelease_IExplorerCommand_CTContainer_Pol.c)
 *     ?_AppendCommandForColumn@?$CColumnListCommand@VCSelectGroupByColumnCommand@@@@AAEJABU_tagpropertykey@@PAV?$CDPARelease@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@@Z @ 0x69B19966 (-_AppendCommandForColumn@-$CColumnListCommand@VCSelectGroupByColumnCommand@@@@AAEJABU_tagpropert.c)
 *     ?_GetViewSettingsFromSite@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x69B19BEE (-_GetViewSettingsFromSite@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 */

int __stdcall CColumnListCommand<CSelectGroupByColumnCommand>::EnumSubCommands(int a1, _DWORD *a2)
{
  int v2; // edi
  int ViewSettingsFromSite; // esi
  const struct _GUID *v5; // [esp+0h] [ebp-48h]
  void **v6; // [esp+4h] [ebp-44h]
  unsigned int v7[5]; // [esp+10h] [ebp-38h] BYREF
  unsigned int v8; // [esp+24h] [ebp-24h] BYREF
  struct IUnknown v9; // [esp+28h] [ebp-20h] BYREF
  void *v10; // [esp+2Ch] [ebp-1Ch] BYREF
  HDPA *v11; // [esp+30h] [ebp-18h] BYREF
  HDPA v12[4]; // [esp+34h] [ebp-14h] BYREF
  int v13; // [esp+44h] [ebp-4h]

  v2 = 0;
  v9.__vftable = 0;
  *a2 = 0;
  v13 = 0;
  ViewSettingsFromSite = _GetViewSettingsFromSite(&v9, v5, v6);
  if ( ViewSettingsFromSite >= 0 )
  {
    v10 = 0;
    LOBYTE(v13) = 1;
    ViewSettingsFromSite = (*((int (__thiscall **)(_DWORD, IUnknown_vtbl *, _DWORD, GUID *, void **))v9.QueryInterface
                            + 15))(
                             *((_DWORD *)v9.QueryInterface + 15),
                             v9.__vftable,
                             0,
                             &_GUID_75bd59aa_f23b_4963_aba4_0b355752a91b,
                             &v10);
    if ( ViewSettingsFromSite >= 0 )
    {
      ViewSettingsFromSite = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v10 + 12))(
                               *(_DWORD *)(*(_DWORD *)v10 + 12),
                               v10,
                               &v8);
      if ( ViewSettingsFromSite >= 0 )
      {
        v12[0] = 0;
        LOBYTE(v13) = 2;
        if ( CDPA_Base<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::Create(v12, 16) )
        {
          ViewSettingsFromSite = 0;
          if ( (int)v8 <= 0 )
          {
LABEL_15:
            ViewSettingsFromSite = CColumnListCommand<CSelectGroupByColumnCommand>::_AppendCommandForColumn(
                                     &PKEY_Null,
                                     v12);
            if ( ViewSettingsFromSite >= 0 )
            {
              v11 = v12;
              ViewSettingsFromSite = CreateInstanceWithParam_CEnumExplorerCommandOverDPA_CDPARelease_IExplorerCommand_CTContainer_PolicyRelease_IExplorerCommand______(
                                       &v11,
                                       a2);
            }
          }
          else
          {
            while ( ViewSettingsFromSite >= 0 )
            {
              ViewSettingsFromSite = (*(int (__thiscall **)(_DWORD, void *, int, unsigned int *))(*(_DWORD *)v10 + 16))(
                                       *(_DWORD *)(*(_DWORD *)v10 + 16),
                                       v10,
                                       v2,
                                       v7);
              if ( ViewSettingsFromSite >= 0 )
              {
                ViewSettingsFromSite = (*((int (__thiscall **)(_DWORD, IUnknown_vtbl *, unsigned int *, HDPA **))v9.QueryInterface
                                        + 19))(
                                         *((_DWORD *)v9.QueryInterface + 19),
                                         v9.__vftable,
                                         v7,
                                         &v11);
                if ( ViewSettingsFromSite >= 0
                  && ((unsigned __int16)v11 & 0x100) == 0
                  && ((char)v11 >= 0 || ((unsigned __int8)v11 & 0x10) != 0) )
                {
                  ViewSettingsFromSite = CColumnListCommand<CSelectGroupByColumnCommand>::_AppendCommandForColumn(
                                           v7,
                                           v12);
                }
              }
              if ( ++v2 >= (int)v8 )
              {
                if ( ViewSettingsFromSite < 0 )
                  break;
                goto LABEL_15;
              }
            }
          }
        }
        else
        {
          ViewSettingsFromSite = -2147024882;
        }
        if ( v12[0] )
          CDPA_Base<IQueueItem2,CTContainer_PolicyRelease<IQueueItem2>>::Destroy(v12);
      }
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v10);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v9);
  return ViewSettingsFromSite;
}
