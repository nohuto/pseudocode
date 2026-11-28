/*
 * XREFs of ?_DoExecute@CShellExecute@@AEAAXXZ @ 0x180071390
 * Callers:
 *     ?ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z @ 0x180073B94 (-ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     _lambda_519a2c088cd7d0cdfafe5aad47e70646_::_lambda_invoker_cdecl_ @ 0x1800D5B10 (_lambda_519a2c088cd7d0cdfafe5aad47e70646_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180021000 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_CreateAssocFromItem@CShellExecute@@AEAAJPEAPEAUIAssociationArray@@@Z @ 0x18005226C (-_CreateAssocFromItem@CShellExecute@@AEAAJPEAPEAUIAssociationArray@@@Z.c)
 *     ?_ExecuteAssoc@CShellExecute@@AEAAJPEAUIAssociationArray@@@Z @ 0x180054D30 (-_ExecuteAssoc@CShellExecute@@AEAAJPEAUIAssociationArray@@@Z.c)
 *     TBCRegisterObjectParam @ 0x180071040 (TBCRegisterObjectParam.c)
 *     ?_FinalMapError@CShellExecute@@AEAAKPEFAPEAUHINSTANCE__@@@Z @ 0x180071574 (-_FinalMapError@CShellExecute@@AEAAKPEFAPEAUHINSTANCE__@@@Z.c)
 *     ?_ReportHresult@CShellExecute@@AEAAHJ@Z @ 0x1800715D4 (-_ReportHresult@CShellExecute@@AEAAHJ@Z.c)
 *     ?ValidateAndResolveFileIfNeeded@CShellExecute@@AEAA?AW4TRYRESULT@@XZ @ 0x1800715F4 (-ValidateAndResolveFileIfNeeded@CShellExecute@@AEAA-AW4TRYRESULT@@XZ.c)
 *     ?ParseOrValidateTargetIdList@CShellExecute@@AEAA?AW4TRYRESULT@@H@Z @ 0x180071698 (-ParseOrValidateTargetIdList@CShellExecute@@AEAA-AW4TRYRESULT@@H@Z.c)
 *     TBCContainsObject @ 0x180071B78 (TBCContainsObject.c)
 *     ?_InvokeCtxMenu@CShellExecute@@AEAAJXZ @ 0x1800BB9B8 (-_InvokeCtxMenu@CShellExecute@@AEAAJXZ.c)
 *     ?PathIsAbsolute@@YAHPEBG@Z @ 0x1800CAEAC (-PathIsAbsolute@@YAHPEBG@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     IsSHExecuteErrorMessageBoxPresent @ 0x18011F9CC (IsSHExecuteErrorMessageBoxPresent.c)
 *     ?_CreateAssocForClassOrKey@CShellExecute@@AEAAJPEAPEAUIAssociationArray@@@Z @ 0x180202400 (-_CreateAssocForClassOrKey@CShellExecute@@AEAAJPEAPEAUIAssociationArray@@@Z.c)
 *     IsImmersiveUICaller @ 0x18028A774 (IsImmersiveUICaller.c)
 *     SHExecuteErrorMessageBox @ 0x1802CD850 (SHExecuteErrorMessageBox.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CShellExecute::_DoExecute(IUnknown *punkSite)
{
  IBindCtx *v2; // rdx
  __int64 v3; // rcx
  int v4; // eax
  IUnknown *v5; // rcx
  int v6; // eax
  int v7; // edi
  signed int v8; // edi
  struct IUnknownVtbl *v9; // rcx
  int v10; // eax
  const WCHAR *v11; // rsi
  const WCHAR *lpVtbl; // rcx
  const WCHAR *ExtensionW; // r14
  const WCHAR *v14; // rsi
  __int64 v15; // rcx
  struct IUnknownVtbl *v16; // rcx
  struct IUnknownVtbl *v17; // rcx
  struct IUnknownVtbl *v18; // r14
  struct IUnknownVtbl *v19; // rsi
  char v20; // al
  __int64 v21; // rcx
  struct IAssociationArray *v22; // [rsp+30h] [rbp-20h] BYREF
  void *v23; // [rsp+38h] [rbp-18h] BYREF

  v23 = 0LL;
  if ( !(unsigned int)TBCContainsObject() )
  {
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v23);
    TBCRegisterObjectParam(v3, v2, &v23);
  }
  if ( (int)CShellExecute::ParseOrValidateTargetIdList(punkSite, HIDWORD(punkSite[23].lpVtbl)) >= 1
    && (int)CShellExecute::ValidateAndResolveFileIfNeeded(punkSite) >= 1 )
  {
    v22 = 0LL;
    if ( HIDWORD(punkSite[23].lpVtbl) )
    {
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v22);
      v10 = CShellExecute::_CreateAssocForClassOrKey((CShellExecute *)punkSite, &v22);
    }
    else
    {
      if ( !punkSite[10].lpVtbl
        || !HIDWORD(punkSite[24].lpVtbl)
        && ((__int64)punkSite[11].lpVtbl & 0x18000) == 0
        && LODWORD(punkSite[25].lpVtbl) )
      {
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v22);
        v4 = CShellExecute::_CreateAssocFromItem((LPCITEMIDLIST *)punkSite, &v22);
        v5 = punkSite;
        if ( v4 < 0 )
        {
          v6 = CShellExecute::_InvokeCtxMenu((CShellExecute *)punkSite);
          goto LABEL_12;
        }
LABEL_11:
        v6 = CShellExecute::_ExecuteAssoc(v5, (int (__fastcall ***)(struct IAssociationArray *, GUID *, __int64 *))v22);
LABEL_12:
        v7 = v6;
LABEL_13:
        CShellExecute::_ReportHresult((CShellExecute *)punkSite, v7);
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v22);
        goto LABEL_14;
      }
      v7 = CShellExecute::_InvokeCtxMenu((CShellExecute *)punkSite);
      if ( v7 != -2147023741 || HIDWORD(punkSite[23].lpVtbl) )
        goto LABEL_13;
      v11 = &pszStart;
      lpVtbl = &pszStart;
      if ( punkSite[31].lpVtbl )
        lpVtbl = (const WCHAR *)punkSite[31].lpVtbl;
      if ( !(unsigned int)PathIsAbsolute(lpVtbl) )
        goto LABEL_13;
      if ( punkSite[31].lpVtbl )
        v11 = (const WCHAR *)punkSite[31].lpVtbl;
      ExtensionW = PathFindExtensionW(v11);
      v14 = L".cmd";
      while ( lstrcmpiW(ExtensionW, v14) )
      {
        v15 = -1LL;
        do
          ++v15;
        while ( v14[v15] );
        v14 += v15 + 1;
        if ( !*v14 )
          goto LABEL_13;
      }
      v16 = punkSite[13].lpVtbl;
      if ( v16 )
      {
        if ( !StrCmpICW((LPCWSTR)v16, L"open") )
          goto LABEL_13;
      }
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v22);
      v10 = CShellExecute::_CreateAssocFromItem((LPCITEMIDLIST *)punkSite, &v22);
    }
    v7 = v10;
    if ( v10 < 0 )
      goto LABEL_13;
    v5 = punkSite;
    goto LABEL_11;
  }
LABEL_14:
  LODWORD(punkSite[26].lpVtbl) = 1;
  v8 = CShellExecute::_FinalMapError((CShellExecute *)punkSite, 0LL);
  if ( v8 )
  {
    if ( v8 != 1223 && v8 != -2147483638 && ((__int64)punkSite[23].lpVtbl & 0x400) == 0 )
    {
      v17 = punkSite[17].lpVtbl;
      if ( !v17 || IsWindow((HWND)v17) )
      {
        if ( (unsigned __int8)IsSHExecuteErrorMessageBoxPresent() )
        {
          v18 = punkSite[31].lpVtbl;
          if ( v8 > 0 )
            v8 = (unsigned __int16)v8 | 0x80070000;
          v19 = punkSite[17].lpVtbl;
          if ( BYTE4(punkSite[26].lpVtbl) || (v20 = IsImmersiveUICaller(punkSite), v21 = 0LL, !v20) )
            v21 = 1LL;
          SHExecuteErrorMessageBox(v21, v19, (unsigned int)v8, 0LL, v18);
        }
        BYTE5(punkSite[26].lpVtbl) = 1;
      }
    }
  }
  v9 = punkSite[27].lpVtbl;
  if ( v9 )
    SetEvent(v9);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v23);
}
