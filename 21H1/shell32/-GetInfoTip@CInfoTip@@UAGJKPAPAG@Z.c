/*
 * XREFs of ?GetInfoTip@CInfoTip@@UAGJKPAPAG@Z @ 0x69A858B0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _lambda_35f5d40d4b3f235ac2d480ea444c629c_::operator() @ 0x6998FB41 (_lambda_35f5d40d4b3f235ac2d480ea444c629c_--operator().c)
 *     ?IsInfoTipAPropertyList@CInfoTip@@AAE_NXZ @ 0x6998FDA1 (-IsInfoTipAPropertyList@CInfoTip@@AAE_NXZ.c)
 *     __chkstk @ 0x699A8360 (__chkstk.c)
 *     ?_AppendTipText@@YGXPAGHPBG_N@Z @ 0x69A85D0B (-_AppendTipText@@YGXPAGHPBG_N@Z.c)
 *     ?_GetPropertyDescriptionListAndStore@CInfoTip@@AAEJPAPAUIPropertyDescriptionList@@PAPAUIPropertyStore@@@Z @ 0x69A85DCB (-_GetPropertyDescriptionListAndStore@CInfoTip@@AAEJPAPAUIPropertyDescriptionList@@PAPAUIProperty.c)
 */

HRESULT __stdcall CInfoTip::GetInfoTip(CInfoTip *this, char a2, unsigned __int16 **a3)
{
  bool IsInfoTipAPropertyList; // bl
  HRESULT PropertyDescriptionListAndStore; // esi
  unsigned int v6; // kr00_4
  const unsigned __int16 *v7; // [esp+0h] [ebp-104Ch]
  const char *v8; // [esp+4h] [ebp-1048h]
  int v9; // [esp+8h] [ebp-1044h]
  int *v10[5]; // [esp+10h] [ebp-103Ch] BYREF
  char **v11; // [esp+24h] [ebp-1028h]
  unsigned int i; // [esp+28h] [ebp-1024h] BYREF
  int v13; // [esp+2Ch] [ebp-1020h] BYREF
  unsigned int v14; // [esp+30h] [ebp-101Ch] BYREF
  struct IPropertyStore *v15; // [esp+34h] [ebp-1018h] BYREF
  struct IPropertyDescriptionList *v16; // [esp+38h] [ebp-1014h] BYREF
  WCHAR pszOutBuf[1024]; // [esp+3Ch] [ebp-1010h] BYREF
  unsigned __int16 v18[1024]; // [esp+83Ch] [ebp-810h] BYREF
  int v19; // [esp+1048h] [ebp-4h]

  v11 = (char **)a3;
  *a3 = 0;
  LOBYTE(v13) = (a2 & 0x10) != 0;
  IsInfoTipAPropertyList = CInfoTip::IsInfoTipAPropertyList((const WCHAR *)this);
  v14 = *((_DWORD *)this + 47);
  v18[0] = 0;
  if ( *((_DWORD *)this + 6) )
    _AppendTipText(*((unsigned __int16 **)this + 6), v13, v7, (bool)v8);
  if ( IsInfoTipAPropertyList )
    goto LABEL_8;
  pszOutBuf[0] = 0;
  PropertyDescriptionListAndStore = SHLoadIndirectString((PCWSTR)this + 96, pszOutBuf, 0x400u, 0);
  if ( PropertyDescriptionListAndStore < 0 )
  {
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\infotip.cpp",
      (void *)PropertyDescriptionListAndStore,
      (unsigned int)v7,
      v8,
      v9);
    return PropertyDescriptionListAndStore;
  }
  _AppendTipText(pszOutBuf, v13, v7, (bool)v8);
  if ( v14 )
  {
LABEL_8:
    v16 = 0;
    v19 = 1;
    v15 = 0;
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v15);
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v16);
    PropertyDescriptionListAndStore = CInfoTip::_GetPropertyDescriptionListAndStore(this, &v16, &v15);
    if ( PropertyDescriptionListAndStore < 0
      || (PropertyDescriptionListAndStore = ((int (__thiscall *)(HRESULT (__stdcall *)(IPropertyDescriptionList *, UINT *), struct IPropertyDescriptionList *, unsigned int *))v16->lpVtbl->GetCount)(
                                              v16->lpVtbl->GetCount,
                                              v16,
                                              &v14),
          PropertyDescriptionListAndStore < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\infotip.cpp",
        (void *)PropertyDescriptionListAndStore,
        (unsigned int)v7,
        v8,
        v9);
      Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v15);
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v16);
      return PropertyDescriptionListAndStore;
    }
    for ( i = 0; i < v14; ++i )
    {
      v10[0] = (int *)&v16;
      v10[1] = (int *)&i;
      v10[2] = (int *)&v15;
      v10[3] = (int *)v18;
      v10[4] = &v13;
      lambda_35f5d40d4b3f235ac2d480ea444c629c_::operator()(v10);
    }
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v15);
    v19 = -1;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v16);
  }
  if ( !v18[0] )
  {
    PropertyDescriptionListAndStore = -2147467259;
    goto LABEL_5;
  }
  v6 = wcslen(v18);
  PropertyDescriptionListAndStore = _AllocStringWorker<CTCoAllocPolicy>(v18, v6, v6, v11);
  if ( PropertyDescriptionListAndStore < 0 )
    goto LABEL_5;
  return 0;
}
