/*
 * XREFs of ?_DoExecute@CShellExecute@@AAEXXZ @ 0x6997467F
 * Callers:
 *     ?ExecuteNormal@CShellExecute@@QAEXPAU_SHELLEXECUTEINFOW@@@Z @ 0x69906A8D (-ExecuteNormal@CShellExecute@@QAEXPAU_SHELLEXECUTEINFOW@@@Z.c)
 *     _lambda_62e50c1209dca45694d2cebb415edb5e_::operator() @ 0x69983E44 (_lambda_62e50c1209dca45694d2cebb415edb5e_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x698FFA20 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?OnExtList@@YGHPBG0@Z @ 0x699044F5 (-OnExtList@@YGHPBG0@Z.c)
 *     _TBCContainsObject@4 @ 0x699068AD (_TBCContainsObject@4.c)
 *     ?_FinalMapError@CShellExecute@@AAEKPAPAUHINSTANCE__@@@Z @ 0x69954D34 (-_FinalMapError@CShellExecute@@AAEKPAPAUHINSTANCE__@@@Z.c)
 *     ?PathIsAbsolute@@YGHPBG@Z @ 0x699603A1 (-PathIsAbsolute@@YGHPBG@Z.c)
 *     ?_InvokeCtxMenu@CShellExecute@@AAEJXZ @ 0x6996A1FF (-_InvokeCtxMenu@CShellExecute@@AAEJXZ.c)
 *     ?_TryErrorMsgBox@CShellExecute@@AAEXK@Z @ 0x6997476E (-_TryErrorMsgBox@CShellExecute@@AAEXK@Z.c)
 *     ?_ReportHresult@CShellExecute@@AAEHJ@Z @ 0x69974805 (-_ReportHresult@CShellExecute@@AAEHJ@Z.c)
 *     ?_UseCtxInvoke@CShellExecute@@AAEHXZ @ 0x6997483C (-_UseCtxInvoke@CShellExecute@@AAEHXZ.c)
 *     ?ValidateAndResolveFileIfNeeded@CShellExecute@@AAE?AW4TRYRESULT@@XZ @ 0x6997485F (-ValidateAndResolveFileIfNeeded@CShellExecute@@AAE-AW4TRYRESULT@@XZ.c)
 *     ?ParseOrValidateTargetIdList@CShellExecute@@AAE?AW4TRYRESULT@@H@Z @ 0x699748BB (-ParseOrValidateTargetIdList@CShellExecute@@AAE-AW4TRYRESULT@@H@Z.c)
 *     _TBCRegisterObjectParam@12 @ 0x69974DE4 (_TBCRegisterObjectParam@12.c)
 *     ?_ExecuteAssoc@CShellExecute@@AAEJPAUIAssociationArray@@@Z @ 0x69974EBD (-_ExecuteAssoc@CShellExecute@@AAEJPAUIAssociationArray@@@Z.c)
 *     ?_CreateAssocFromItem@CShellExecute@@AAEJPAPAUIAssociationArray@@@Z @ 0x69974FCF (-_CreateAssocFromItem@CShellExecute@@AAEJPAPAUIAssociationArray@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_CreateAssocForClassOrKey@CShellExecute@@AAEJPAPAUIAssociationArray@@@Z @ 0x69A395A9 (-_CreateAssocForClassOrKey@CShellExecute@@AAEJPAPAUIAssociationArray@@@Z.c)
 */

void __usercall CShellExecute::_DoExecute(CShellExecute *this@<ecx>, int a2@<edi>)
{
  int AssocFromItem; // eax
  CShellExecute *v4; // ecx
  int v5; // eax
  int v6; // edi
  unsigned int v7; // eax
  int AssocForClassOrKey; // eax
  const WCHAR *v9; // ecx
  const WCHAR *v10; // eax
  const WCHAR *ExtensionW; // eax
  CSafeServiceSite *v12; // [esp+10h] [ebp-18h] BYREF
  struct IAssociationArray *v13[4]; // [esp+14h] [ebp-14h] BYREF
  int v14; // [esp+24h] [ebp-4h]

  v12 = 0;
  v14 = 0;
  if ( !TBCContainsObject(a2) )
  {
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v12);
    TBCRegisterObjectParam(&v12);
  }
  if ( CShellExecute::ParseOrValidateTargetIdList(this, *((_DWORD *)this + 26)) >= 1
    && CShellExecute::ValidateAndResolveFileIfNeeded(this) >= 1 )
  {
    v13[0] = 0;
    LOBYTE(v14) = 1;
    if ( *((_DWORD *)this + 26) )
    {
      Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v13);
      AssocForClassOrKey = CShellExecute::_CreateAssocForClassOrKey(this, v13);
    }
    else
    {
      if ( !CShellExecute::_UseCtxInvoke(this) )
      {
        Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v13);
        AssocFromItem = CShellExecute::_CreateAssocFromItem(this, v13);
        v4 = this;
        if ( AssocFromItem < 0 )
        {
          v5 = CShellExecute::_InvokeCtxMenu((LPCITEMIDLIST *)this);
          goto LABEL_9;
        }
LABEL_8:
        v5 = CShellExecute::_ExecuteAssoc(v4, v13[0]);
LABEL_9:
        v6 = v5;
LABEL_10:
        CShellExecute::_ReportHresult(this, v6);
        LOBYTE(v14) = 0;
        Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v13);
        goto LABEL_11;
      }
      v6 = CShellExecute::_InvokeCtxMenu((LPCITEMIDLIST *)this);
      if ( v6 != -2147023741 || *((_DWORD *)this + 26) )
        goto LABEL_10;
      v9 = (const WCHAR *)*((_DWORD *)this + 37);
      if ( !v9 )
        v9 = &pszSubIdList;
      if ( !PathIsAbsolute((int)v9) )
        goto LABEL_10;
      v10 = (const WCHAR *)*((_DWORD *)this + 37);
      if ( !v10 )
        v10 = &pszSubIdList;
      ExtensionW = PathFindExtensionW(v10);
      if ( !OnExtList(L".cmd", ExtensionW) || *((_DWORD *)this + 13) && !StrCmpICW(*((LPCWSTR *)this + 13), L"open") )
        goto LABEL_10;
      Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v13);
      AssocForClassOrKey = CShellExecute::_CreateAssocFromItem(this, v13);
    }
    v6 = AssocForClassOrKey;
    if ( AssocForClassOrKey < 0 )
      goto LABEL_10;
    v4 = this;
    goto LABEL_8;
  }
LABEL_11:
  *((_DWORD *)this + 31) = 1;
  v7 = CShellExecute::_FinalMapError(this, 0);
  CShellExecute::_TryErrorMsgBox(this, v7);
  if ( *((_DWORD *)this + 33) )
    SetEvent(*((HANDLE *)this + 33));
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v12);
}
