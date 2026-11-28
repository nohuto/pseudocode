/*
 * XREFs of ?_NavigateNotifySuccess@CExplorerBrowser@@AAEXXZ @ 0x699037D6
 * Callers:
 *     ?Exec@CExplorerBrowser@@UAGJPBU_GUID@@KKPAUtagVARIANT@@1@Z @ 0x698FEBB0 (-Exec@CExplorerBrowser@@UAGJPBU_GUID@@KKPAUtagVARIANT@@1@Z.c)
 *     ?_BrowseToView@CExplorerBrowser@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x69903C91 (-_BrowseToView@CExplorerBrowser@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?_BrowseInViewFromTL@CExplorerBrowser@@AAEJKPAUIStream@@PAUIBindCtx@@@Z @ 0x69AB136D (-_BrowseInViewFromTL@CExplorerBrowser@@AAEJKPAUIStream@@PAUIBindCtx@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetTravelLog@CExplorerBrowser@@UAGJPAPAUITravelLog@@@Z @ 0x698FE910 (-GetTravelLog@CExplorerBrowser@@UAGJPAPAUITravelLog@@@Z.c)
 *     ?FindConnectionPoint@CExplorerBrowser@@UAGJABU_GUID@@PAPAUIConnectionPoint@@@Z @ 0x698FFD70 (-FindConnectionPoint@CExplorerBrowser@@UAGJABU_GUID@@PAPAUIConnectionPoint@@@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     ?_SaveTopView@CExplorerBrowser@@AAEXXZ @ 0x69903A9E (-_SaveTopView@CExplorerBrowser@@AAEXXZ.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_PopulateWithWalkResults@CExplorerBrowser@@AAEJW4EXPLORER_BROWSER_FILL_FLAGS@@PAUIUnknown@@@Z @ 0x69AB1A87 (-_PopulateWithWalkResults@CExplorerBrowser@@AAEJW4EXPLORER_BROWSER_FILL_FLAGS@@PAUIUnknown@@@Z.c)
 */

void __thiscall CExplorerBrowser::_NavigateNotifySuccess(CExplorerBrowser *this)
{
  int i; // edi
  struct _DPA *v3; // eax
  int v4; // ecx
  PVOID Ptr; // eax
  INT_PTR v6; // [esp+10h] [ebp-64h]
  struct IConnectionPoint *v7; // [esp+24h] [ebp-50h] BYREF
  struct ITravelLog *ppv; // [esp+28h] [ebp-4Ch] BYREF
  __int16 v9; // [esp+2Ch] [ebp-48h]
  int v10; // [esp+34h] [ebp-40h]
  _BYTE v11[16]; // [esp+3Ch] [ebp-38h] BYREF
  _BYTE v12[36]; // [esp+4Ch] [ebp-28h] BYREF

  if ( CExplorerBrowser::FindConnectionPoint((CExplorerBrowser *)((char *)this + 72), &DIID_DWebBrowserEvents2, &v7) >= 0 )
  {
    v10 = 0;
    v9 = 8;
    memset(v11, 0, sizeof(v11));
    if ( !_SHPackDispParams(v11, v12, 2, 9, this != 0 ? (char *)this + 8 : 0) )
      IConnectionPoint_InvokeWithCancel(v7, 252, v11, 0, 0);
    if ( CExplorerBrowser::GetTravelLog((CExplorerBrowser *)((char *)this + 68), &ppv) >= 0 )
    {
      ((int (__thiscall *)(HRESULT (__stdcall *)(ITravelLog *, IUnknown *, int, ITravelEntry **), struct ITravelLog *, char *, int, _DWORD))ppv->lpVtbl->GetTravelEntry)(
        ppv->lpVtbl->GetTravelEntry,
        ppv,
        this != 0 ? (char *)this + 8 : 0,
        -1,
        0);
      if ( !_SHPackDispParams(v11, v12, 2, 3, 2) )
        IConnectionPoint_SimpleInvoke(v7, 105, v11);
      ((int (__thiscall *)(HRESULT (__stdcall *)(ITravelLog *, IUnknown *, int, ITravelEntry **), struct ITravelLog *, char *, int, _DWORD))ppv->lpVtbl->GetTravelEntry)(
        ppv->lpVtbl->GetTravelEntry,
        ppv,
        this != 0 ? (char *)this + 8 : 0,
        1,
        0);
      if ( !_SHPackDispParams(v11, v12, 2, 3, 1) )
        IConnectionPoint_SimpleInvoke(v7, 105, v11);
      ((void (__thiscall *)(ULONG (__stdcall *)(ITravelLog *), struct ITravelLog *))ppv->lpVtbl->Release)(
        ppv->lpVtbl->Release,
        ppv);
    }
    ((void (__thiscall *)(ULONG (__stdcall *)(IConnectionPoint *), struct IConnectionPoint *))v7->lpVtbl->Release)(
      v7->lpVtbl->Release,
      v7);
  }
  if ( *((_DWORD *)this + 85) && *((_DWORD *)this + 88) )
  {
    CExplorerBrowser::_PopulateWithWalkResults(
      this,
      *((enum EXPLORER_BROWSER_FILL_FLAGS *)this + 37),
      *((struct IUnknown **)this + 85));
    SafeRelease<IUnknown>((ElementWrapper **)this + 85);
  }
  if ( *((_DWORD *)this + 63) )
  {
    for ( i = 0; ; ++i )
    {
      v3 = (struct _DPA *)*((_DWORD *)this + 63);
      v4 = v3 ? *(_DWORD *)v3 : 0;
      if ( i >= v4 )
        break;
      LODWORD(v6) = i;
      Ptr = g_pfn_DPA_GetPtr(v3, v6);
      if ( Ptr )
        (*(void (__thiscall **)(_DWORD, PVOID, _DWORD))(*(_DWORD *)Ptr + 20))(
          *(_DWORD *)(*(_DWORD *)Ptr + 20),
          Ptr,
          *((_DWORD *)this + 40));
    }
  }
  if ( *((char *)this + 144) >= 0 )
    CExplorerBrowser::_SaveTopView(this);
}
