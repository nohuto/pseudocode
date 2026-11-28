/*
 * XREFs of ?IUnknown_GetParentWindow@@YGJPAUIUnknown@@PAPAUHWND__@@@Z @ 0x698FE78B
 * Callers:
 *     ?GetWindow@CDefFolderMenu@@UAGJPAPAUHWND__@@@Z @ 0x698FE760 (-GetWindow@CDefFolderMenu@@UAGJPAPAUHWND__@@@Z.c)
 *     ?_OnChooseProgram@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69A9E0C0 (-_OnChooseProgram@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 *     _IsImmersiveUICaller@4 @ 0x69AA1D92 (_IsImmersiveUICaller@4.c)
 *     ?_OnRestore@CBitBucketViewCB@@SGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69AF5660 (-_OnRestore@CBitBucketViewCB@@SGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 *     ?GetWindow@CCommandModuleSite@@UAGJPAPAUHWND__@@@Z @ 0x69B61220 (-GetWindow@CCommandModuleSite@@UAGJPAPAUHWND__@@@Z.c)
 *     ?Invoke@CDiscImageMountVerb@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69B949C0 (-Invoke@CDiscImageMountVerb@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 *     ?Invoke@CCopyMoveToChooseFolder@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69C73AD0 (-Invoke@CCopyMoveToChooseFolder@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 *     ?Invoke@CCopyMoveToItem@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69C73BD0 (-Invoke@CCopyMoveToItem@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 *     ?_Invoke@CCopyAsPathMenu@@AAEJPAUIDataObject@@@Z @ 0x69C749CD (-_Invoke@CCopyAsPathMenu@@AAEJPAUIDataObject@@@Z.c)
 *     ?Execute@CExecuteOpenSearchDescription@@UAGJXZ @ 0x69C9B8C0 (-Execute@CExecuteOpenSearchDescription@@UAGJXZ.c)
 * Callees:
 *     ?Attach@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEXPAUIUnknown@@@Z @ 0x698FE7FA (-Attach@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEXPAUIUnknown@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x698FFA20 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __fastcall IUnknown_GetParentWindow(IUnknown *a1, HWND *a2)
{
  HRESULT Window; // esi
  int v5; // [esp+8h] [ebp-Ch] BYREF
  IUnknown *punk; // [esp+Ch] [ebp-8h] BYREF

  v5 = 0;
  punk = a1;
  do
  {
    Window = IUnknown_GetWindow(a1, a2);
    if ( Window < 0 && IUnknown_GetSite(punk, &_GUID_00000000_0000_0000_c000_000000000046, (void **)&punk) >= 0 )
      Microsoft::WRL::ComPtr<IUnknown>::Attach(&v5, punk);
    a1 = punk;
  }
  while ( punk && Window < 0 );
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v5);
  return Window;
}
