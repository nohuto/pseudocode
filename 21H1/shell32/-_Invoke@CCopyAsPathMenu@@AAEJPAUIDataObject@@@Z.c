/*
 * XREFs of ?_Invoke@CCopyAsPathMenu@@AAEJPAUIDataObject@@@Z @ 0x69C749CD
 * Callers:
 *     ?Invoke@CCopyAsPathMenu@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69C73A60 (-Invoke@CCopyAsPathMenu@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 *     ?InvokeCommand@CCopyAsPathMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69C73CD0 (-InvokeCommand@CCopyAsPathMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?IUnknown_GetParentWindow@@YGJPAUIUnknown@@PAPAUHWND__@@@Z @ 0x698FE78B (-IUnknown_GetParentWindow@@YGJPAUIUnknown@@PAPAUHWND__@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Fire_ExplorerTelemetryFromSiteWithDataObject@@YGXPAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PAUIDataObject@@@Z @ 0x69A3E4EE (-Fire_ExplorerTelemetryFromSiteWithDataObject@@YGXPAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXPL.c)
 *     _GetShellItemsAsTextHGLOBAL@12 @ 0x69A64DFE (_GetShellItemsAsTextHGLOBAL@12.c)
 *     ?SetClipboardText@@YGJPAUHWND__@@PAX@Z @ 0x69CB8047 (-SetClipboardText@@YGJPAUHWND__@@PAX@Z.c)
 */

HRESULT __thiscall CCopyAsPathMenu::_Invoke(CCopyAsPathMenu *this, struct IDataObject *a2)
{
  HRESULT ParentWindow; // esi
  HWND v5; // [esp+0h] [ebp-14h]
  void *v6; // [esp+4h] [ebp-10h]
  HGLOBAL hMem; // [esp+8h] [ebp-Ch] BYREF
  HWND v8; // [esp+Ch] [ebp-8h] BYREF

  Fire_ExplorerTelemetryFromSiteWithDataObject(*((_DWORD *)this + 1), 12324, (int)this, a2);
  ParentWindow = IUnknown_GetParentWindow(*((IUnknown **)this + 1), &v8);
  if ( ParentWindow >= 0 )
  {
    ParentWindow = GetShellItemsAsTextHGLOBAL(a2, 0, &hMem);
    if ( ParentWindow >= 0 )
    {
      ParentWindow = SetClipboardText(v5, v6);
      if ( ParentWindow < 0 )
        GlobalFree(hMem);
    }
  }
  return ParentWindow;
}
