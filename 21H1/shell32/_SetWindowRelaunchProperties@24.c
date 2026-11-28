/*
 * XREFs of _SetWindowRelaunchProperties@24 @ 0x698FC5D0
 * Callers:
 *     ?InitRunDlg2@CRunDlg@@AAEXPAUHWND__@@@Z @ 0x69AA32AE (-InitRunDlg2@CRunDlg@@AAEXPAUHWND__@@@Z.c)
 *     _lambda_01a2d77fc3fb3e05b268414b5414919e_::_lambda_invoker_stdcall_ @ 0x69C6B7B0 (_lambda_01a2d77fc3fb3e05b268414b5414919e_--_lambda_invoker_stdcall_.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InitPropVariantFromString@@YGJPBGPAUtagPROPVARIANT@@@Z @ 0x698FC524 (-InitPropVariantFromString@@YGJPBGPAUtagPROPVARIANT@@@Z.c)
 *     ?SetValue@CWindowPropStore@@UAGJABU_tagpropertykey@@ABUtagPROPVARIANT@@@Z @ 0x698FC700 (-SetValue@CWindowPropStore@@UAGJABU_tagpropertykey@@ABUtagPROPVARIANT@@@Z.c)
 *     ??8@YGHABU_tagpropertykey@@0@Z @ 0x698FC8F9 (--8@YGHABU_tagpropertykey@@0@Z.c)
 *     ?Release@CWindowPropStore@@UAGKXZ @ 0x698FC950 (-Release@CWindowPropStore@@UAGKXZ.c)
 *     _SHGetPropertyStoreForWindow@12 @ 0x698FC9D0 (_SHGetPropertyStoreForWindow@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __stdcall SetWindowRelaunchProperties(HWND hwnd, int a2, int a3, int a4, int a5, int a6)
{
  HRESULT inited; // ebx
  unsigned int v7; // esi
  _WORD *v8; // ecx
  int (*v9)(CWindowPropStore *__hidden, const struct _tagpropertykey *, const struct tagPROPVARIANT *); // edi
  int v10; // eax
  unsigned int (__stdcall *v11)(CWindowPropStore *__hidden); // esi
  unsigned int i; // ebx
  const struct _tagpropertykey *v14; // [esp-8h] [ebp-48h]
  HRESULT v15; // [esp+10h] [ebp-30h]
  void *ppv; // [esp+14h] [ebp-2Ch] BYREF
  PROPVARIANT pvar; // [esp+18h] [ebp-28h] BYREF
  _DWORD v18[5]; // [esp+28h] [ebp-18h]

  v18[0] = 0;
  v18[1] = a3;
  v18[2] = a4;
  v18[3] = a5;
  v18[4] = a2;
  inited = SHGetPropertyStoreForWindow(hwnd, &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv);
  if ( inited >= 0 )
  {
    v7 = 0;
    do
    {
      if ( v7 >= 5 )
        break;
      v8 = (_WORD *)v18[v7];
      memset(&pvar, 0, sizeof(pvar));
      if ( v8 )
      {
        inited = InitPropVariantFromString(v8, &pvar);
      }
      else if ( operator==(off_69D41E68[v7], &PKEY_AppUserModel_PreventPinning) && a6 )
      {
        pvar.vt = 11;
        pvar.iVal = -1;
        inited = 0;
      }
      if ( inited >= 0 )
      {
        v9 = *(int (**)(CWindowPropStore *__hidden, const struct _tagpropertykey *, const struct tagPROPVARIANT *))(*(_DWORD *)ppv + 24);
        v14 = off_69D41E68[v7];
        if ( v9 == CWindowPropStore::SetValue )
          v10 = CWindowPropStore::SetValue((CWindowPropStore *)ppv, v14, &pvar);
        else
          v10 = ((int (__thiscall *)(int (*)(CWindowPropStore *__hidden, const struct _tagpropertykey *, const struct tagPROPVARIANT *), void *, const struct _tagpropertykey *, PROPVARIANT *))v9)(
                  v9,
                  ppv,
                  v14,
                  &pvar);
        inited = v10;
        PropVariantClear(&pvar);
      }
      ++v7;
    }
    while ( inited >= 0 );
    v15 = inited;
    if ( inited < 0 )
    {
      memset(&pvar, 0, sizeof(pvar));
      for ( i = 0; i < 5; ++i )
        (*(void (__thiscall **)(_DWORD, void *, PROPERTYKEY *, PROPVARIANT *))(*(_DWORD *)ppv + 24))(
          *(_DWORD *)(*(_DWORD *)ppv + 24),
          ppv,
          off_69D41E68[i],
          &pvar);
      inited = v15;
    }
    v11 = *(unsigned int (__stdcall **)(CWindowPropStore *__hidden))(*(_DWORD *)ppv + 8);
    if ( v11 == CWindowPropStore::Release )
      CWindowPropStore::Release((CWindowPropStore *)ppv);
    else
      ((void (__thiscall *)(_DWORD, void *))v11)(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return inited;
}
