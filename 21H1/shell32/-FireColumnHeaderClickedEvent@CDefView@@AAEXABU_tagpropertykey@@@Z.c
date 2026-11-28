/*
 * XREFs of ?FireColumnHeaderClickedEvent@CDefView@@AAEXABU_tagpropertykey@@@Z @ 0x69A3E41E
 * Callers:
 *     ?OnColumnClicked@CDefView@@UAGJHABU_tagpropertykey@@PBUtagPOINT@@@Z @ 0x69A42ED0 (-OnColumnClicked@CDefView@@UAGJHABU_tagpropertykey@@PBUtagPOINT@@@Z.c)
 * Callees:
 *     ?IViewSettings_GetViewMode@@YG?AW4FOLDERVIEWMODE@@PAUIViewSettings@@@Z @ 0x69951EB1 (-IViewSettings_GetViewMode@@YG-AW4FOLDERVIEWMODE@@PAUIViewSettings@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     ??$FolderView_ColumnHeaderClicked@PAG@FileExplorerTelemetry@@SGX$$QAPAG@Z @ 0x69A39D2B (--$FolderView_ColumnHeaderClicked@PAG@FileExplorerTelemetry@@SGX$$QAPAG@Z.c)
 *     ?IsFolderViewCapabilitySupported@CDefView@@AAEHW4FOLDER_VIEW_CAPABILITY@@@Z @ 0x69A41536 (-IsFolderViewCapabilitySupported@CDefView@@AAEHW4FOLDER_VIEW_CAPABILITY@@@Z.c)
 */

void __thiscall CDefView::FireColumnHeaderClickedEvent(CDefView *this, const struct _tagpropertykey *propkey)
{
  PWSTR *v2; // eax
  void (__stdcall *v3)(LPVOID); // [esp+Ch] [ebp-10h] BYREF
  int v4; // [esp+10h] [ebp-Ch] BYREF
  int v5; // [esp+14h] [ebp-8h] BYREF

  if ( CDefView::IsFolderViewCapabilitySupported(this, 2) && IViewSettings_GetViewMode() == 4 )
  {
    v5 = 0;
    v2 = (PWSTR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v5);
    PSGetNameFromPropertyKey(propkey, v2);
    v4 = v5;
    FileExplorerTelemetry::FolderView_ColumnHeaderClicked<unsigned short *>(&v4);
    if ( v5 )
    {
      v4 = v5;
      v3 = CoTaskMemFree;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v3, &v4);
    }
  }
}
