/*
 * XREFs of ?_RepackageEventHandlerListAsDPA@CAutoplayDeviceEventHandlerInfo@@IAEJAAV?$CDPACoTaskMem@G@@PAPBGKH@Z @ 0x69B534D5
 * Callers:
 *     ?EnumHandlersForDevice@CAutoplayDeviceEventHandlerInfo@@UAGJU_GUID@@PAPBGK1KPAPAUIAutoplayHandlerList@@@Z @ 0x69B4DFF0 (-EnumHandlersForDevice@CAutoplayDeviceEventHandlerInfo@@UAGJU_GUID@@PAPBGK1KPAPAUIAutoplayHandle.c)
 * Callees:
 *     ?Create@?$CDPA_Base@UIUICommand@@V?$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHH@Z @ 0x698A7A68 (-Create@-$CDPA_Base@UIUICommand@@V-$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHH@Z.c)
 *     ?Destroy@?$CDPA_Base@U_ITEMID_CHILD@@VCTContainer_PolicyCoTaskMem@@@@QAEHXZ @ 0x698AB42A (-Destroy@-$CDPA_Base@U_ITEMID_CHILD@@VCTContainer_PolicyCoTaskMem@@@@QAEHXZ.c)
 *     _DPA_Search@24 @ 0x698D2890 (_DPA_Search@24.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?AppendPtr@?$CDPA_Base@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellItem@@PAH@Z @ 0x69A20036 (-AppendPtr@-$CDPA_Base@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellI.c)
 *     ?SortedInsertPtr@?$CDPA@GVCTContainer_PolicyCoTaskMem@@@@QAEHPBGHP6GH00J@ZJI0@Z @ 0x69B51146 (-SortedInsertPtr@-$CDPA@GVCTContainer_PolicyCoTaskMem@@@@QAEHPBGHP6GH00J@ZJI0@Z.c)
 */

HRESULT __userpurge CAutoplayDeviceEventHandlerInfo::_RepackageEventHandlerListAsDPA@<eax>(
        UINT a1@<ebx>,
        HDPA *a2,
        int a3,
        unsigned int cItemGrow,
        int a5)
{
  HRESULT appended; // esi
  unsigned int v6; // ebx
  int v7; // ecx
  int v8; // ecx
  LPWSTR v9; // eax
  UINT v11; // [esp-4h] [ebp-18h]
  LPWSTR ppwsz; // [esp+Ch] [ebp-8h] BYREF

  if ( !CDPA_Base<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::Create(a2, cItemGrow) )
  {
    appended = -2147467259;
    goto LABEL_17;
  }
  v11 = a1;
  appended = 0;
  v6 = 0;
  while ( v6 < cItemGrow )
  {
    appended = SHStrDupW(*(LPCWSTR *)(a3 + 4 * v6), &ppwsz);
    if ( appended >= 0 )
    {
      if ( a5 )
      {
        if ( g_pfn_DPA_Search(*a2, ppwsz, 0, (PFNDACOMPARE)DPA_StrCmpICB<unsigned short>, 0x100000000LL, v11) == -1 )
        {
          appended = -2147024882;
          if ( CDPA<unsigned short,CTContainer_PolicyCoTaskMem>::SortedInsertPtr(
                 a2,
                 ppwsz,
                 v8,
                 (int (__stdcall *)(void *, void *, LPARAM))DPA_StrCmpICB<unsigned short>,
                 v8,
                 4,
                 ppwsz) != -1 )
          {
            v9 = 0;
            appended = 0;
            ppwsz = 0;
LABEL_12:
            CoTaskMemFree(v9);
            goto LABEL_13;
          }
        }
      }
      else
      {
        appended = CDPA_Base<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::AppendPtr(a2, ppwsz, v7);
        if ( appended >= 0 )
        {
          v9 = 0;
          ppwsz = 0;
          goto LABEL_12;
        }
      }
      v9 = ppwsz;
      goto LABEL_12;
    }
LABEL_13:
    ++v6;
    if ( appended < 0 )
      break;
  }
  if ( appended < 0 )
LABEL_17:
    CDPA_Base<_ITEMID_CHILD,CTContainer_PolicyCoTaskMem>::Destroy(a2);
  return appended;
}
