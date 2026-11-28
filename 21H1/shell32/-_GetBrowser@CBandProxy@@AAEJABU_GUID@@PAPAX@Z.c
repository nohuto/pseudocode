/*
 * XREFs of ?_GetBrowser@CBandProxy@@AAEJABU_GUID@@PAPAX@Z @ 0x698F616E
 * Callers:
 *     ?IsConnected@CBandProxy@@UAGJXZ @ 0x698F6130 (-IsConnected@CBandProxy@@UAGJXZ.c)
 *     ?GetBrowserWindow@CBandProxy@@UAGJPAPAUIUnknown@@@Z @ 0x69B2F460 (-GetBrowserWindow@CBandProxy@@UAGJPAPAUIUnknown@@@Z.c)
 *     ?NavigateToPIDL@CBandProxy@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUtagVARIANT@@@Z @ 0x69B2F4D0 (-NavigateToPIDL@CBandProxy@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUtagVARIANT@@@Z.c)
 *     ?NavigateToURL@CBandProxy@@UAGJPBGPAUtagVARIANT@@@Z @ 0x69B2F6B0 (-NavigateToURL@CBandProxy@@UAGJPBGPAUtagVARIANT@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _IsDesktopBrowser@4 @ 0x698F61C1 (_IsDesktopBrowser@4.c)
 */

int __thiscall CBandProxy::_GetBrowser(CBandProxy *this, const struct _GUID *a2, void **a3)
{
  IUnknown *v4; // ecx
  _DWORD **v5; // ecx

  if ( !*((_DWORD *)this + 5) )
  {
    v4 = (IUnknown *)*((_DWORD *)this + 2);
    *((_DWORD *)this + 5) = 1;
    if ( !IsDesktopBrowser(v4) )
      IUnknown_QueryService(
        *((IUnknown **)this + 2),
        &IID_IWebBrowserApp,
        &_GUID_d30c1661_cdaf_11d0_8a3e_00c04fc9e26e,
        (void **)this + 6);
  }
  *a3 = 0;
  v5 = (_DWORD **)*((_DWORD *)this + 6);
  if ( v5 )
    return ((int (__thiscall *)(_DWORD, _DWORD **, const struct _GUID *, void **))**v5)(**v5, v5, a2, a3);
  else
    return -2147467259;
}
