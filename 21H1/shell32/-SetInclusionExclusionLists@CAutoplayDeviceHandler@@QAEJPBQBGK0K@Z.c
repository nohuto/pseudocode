/*
 * XREFs of ?SetInclusionExclusionLists@CAutoplayDeviceHandler@@QAEJPBQBGK0K@Z @ 0x69B51039
 * Callers:
 *     ?EnumHandlersForDevice@CAutoplayDeviceEventHandlerInfo@@UAGJU_GUID@@PAPBGK1KPAPAUIAutoplayHandlerList@@@Z @ 0x69B4DFF0 (-EnumHandlersForDevice@CAutoplayDeviceEventHandlerInfo@@UAGJU_GUID@@PAPBGK1KPAPAUIAutoplayHandle.c)
 * Callees:
 *     ?Create@?$CDPA_Base@UIUICommand@@V?$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHH@Z @ 0x698A7A68 (-Create@-$CDPA_Base@UIUICommand@@V-$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHH@Z.c)
 *     ?Destroy@?$CDPA_Base@U_ITEMID_CHILD@@VCTContainer_PolicyCoTaskMem@@@@QAEHXZ @ 0x698AB42A (-Destroy@-$CDPA_Base@U_ITEMID_CHILD@@VCTContainer_PolicyCoTaskMem@@@@QAEHXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?AppendPtr@?$CDPA_Base@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellItem@@PAH@Z @ 0x69A20036 (-AppendPtr@-$CDPA_Base@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellI.c)
 */

HRESULT __thiscall CAutoplayDeviceHandler::SetInclusionExclusionLists(
        HDPA *this,
        const unsigned __int16 *const *a2,
        unsigned int a3,
        const unsigned __int16 *const *a4,
        unsigned int cItemGrow)
{
  HDPA *v6; // ebx
  HRESULT appended; // esi
  unsigned int v8; // edi
  int v9; // ecx
  LPWSTR v10; // eax
  unsigned int v11; // edi
  int v12; // ecx
  LPWSTR v13; // eax
  HDPA *v15; // [esp+10h] [ebp-10h]
  LPWSTR ppwsz; // [esp+18h] [ebp-8h] BYREF

  v15 = this + 140;
  CDPA_Base<_ITEMID_CHILD,CTContainer_PolicyCoTaskMem>::Destroy(this + 140);
  v6 = this + 141;
  CDPA_Base<_ITEMID_CHILD,CTContainer_PolicyCoTaskMem>::Destroy(this + 141);
  if ( !CDPA_Base<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::Create(this + 141, cItemGrow) )
    return -2147024882;
  appended = 0;
  v8 = 0;
  do
  {
    if ( v8 >= cItemGrow )
      break;
    appended = SHStrDupW(a4[v8], &ppwsz);
    if ( appended >= 0 )
    {
      appended = CDPA_Base<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::AppendPtr(v6, ppwsz, v9);
      if ( appended < 0 )
      {
        v10 = ppwsz;
      }
      else
      {
        v10 = 0;
        ppwsz = 0;
      }
      CoTaskMemFree(v10);
    }
    ++v8;
  }
  while ( appended >= 0 );
  if ( appended >= 0 )
  {
    if ( CDPA_Base<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::Create(v15, a3) )
    {
      appended = 0;
      v11 = 0;
      do
      {
        if ( v11 >= a3 )
          break;
        appended = SHStrDupW(a2[v11], &ppwsz);
        if ( appended >= 0 )
        {
          appended = CDPA_Base<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::AppendPtr(v15, ppwsz, v12);
          if ( appended < 0 )
          {
            v13 = ppwsz;
          }
          else
          {
            v13 = 0;
            ppwsz = 0;
          }
          CoTaskMemFree(v13);
        }
        ++v11;
      }
      while ( appended >= 0 );
      return appended;
    }
    return -2147024882;
  }
  return appended;
}
