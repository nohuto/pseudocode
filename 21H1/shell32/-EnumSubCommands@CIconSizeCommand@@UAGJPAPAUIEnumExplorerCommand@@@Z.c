/*
 * XREFs of ?EnumSubCommands@CIconSizeCommand@@UAGJPAPAUIEnumExplorerCommand@@@Z @ 0x69B18B00
 * Callers:
 *     <none>
 * Callees:
 *     ?Create@?$CDPA_Base@UIUICommand@@V?$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHH@Z @ 0x698A7A68 (-Create@-$CDPA_Base@UIUICommand@@V-$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHH@Z.c)
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     _DPA_Destroy@4 @ 0x6995D9E0 (_DPA_Destroy@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?AppendPtr@?$CDPA_Base@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellItem@@PAH@Z @ 0x69A20036 (-AppendPtr@-$CDPA_Base@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellI.c)
 *     CreateInstanceWithParam_CEnumExplorerCommandOverDPA_CDPARelease_IExplorerCommand_CTContainer_PolicyRelease_IExplorerCommand______ @ 0x69B17D08 (CreateInstanceWithParam_CEnumExplorerCommandOverDPA_CDPARelease_IExplorerCommand_CTContainer_Pol.c)
 *     CreateInstanceWithParam_CSelectIconSizeCommand_ICON_SIZE_PARAM_ @ 0x69B17E5E (CreateInstanceWithParam_CSelectIconSizeCommand_ICON_SIZE_PARAM_.c)
 */

int __stdcall CIconSizeCommand::EnumSubCommands(CIconSizeCommand *this, struct IEnumExplorerCommand **a2)
{
  int appended; // esi
  unsigned int v3; // ebx
  int *v4; // eax
  int v5; // ecx
  _BYTE v7[20]; // [esp+10h] [ebp-38h] BYREF
  char *v8; // [esp+24h] [ebp-24h]
  _DWORD *v9; // [esp+28h] [ebp-20h]
  HDPA *v10; // [esp+2Ch] [ebp-1Ch] BYREF
  void *p; // [esp+30h] [ebp-18h] BYREF
  HDPA hdpa[4]; // [esp+34h] [ebp-14h] BYREF
  int v13; // [esp+44h] [ebp-4h]

  hdpa[0] = 0;
  v9 = a2;
  v13 = 0;
  if ( CDPA_Base<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::Create(hdpa, 8) )
  {
    appended = 0;
    v8 = (char *)this - 8;
    v3 = 0;
    v4 = dword_69885A58;
    v10 = (HDPA *)dword_69885A58;
    while ( appended >= 0 )
    {
      p = 0;
      LOBYTE(v13) = 1;
      qmemcpy(v7, v4, sizeof(v7));
      appended = CreateInstanceWithParam_CSelectIconSizeCommand_ICON_SIZE_PARAM_((const struct ICON_SIZE_PARAM *)v7, &p);
      if ( appended >= 0 )
      {
        appended = CDPA_Base<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::AppendPtr(hdpa, p, v5);
        if ( appended >= 0 )
          p = 0;
      }
      LOBYTE(v13) = 0;
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&p);
      v3 += 20;
      v4 = (int *)(v10 + 5);
      v10 += 5;
      if ( v3 >= 0xA0 )
      {
        if ( appended >= 0 )
        {
          v10 = hdpa;
          appended = CreateInstanceWithParam_CEnumExplorerCommandOverDPA_CDPARelease_IExplorerCommand_CTContainer_PolicyRelease_IExplorerCommand______(
                       &v10,
                       v9);
        }
        break;
      }
    }
  }
  else
  {
    appended = -2147024882;
  }
  if ( hdpa[0] )
  {
    DPA_DestroyCallback(
      hdpa[0],
      CDPA_Base<IFilterWorkerItem,CTContainer_PolicyRelease<IFilterWorkerItem>>::_StandardDestroyCB,
      0);
    hdpa[0] = 0;
    DPA_Destroy(0);
  }
  return appended;
}
