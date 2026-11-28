/*
 * XREFs of ?_FormatStatusBarCountAndSize@CStatusBarPropertyStore@@AAEJIIABUtagPROPVARIANT@@PAU2@@Z @ 0x698C3012
 * Callers:
 *     ?_GetSelectedItemCountAndSize@CStatusBarPropertyStore@@AAEJPAUtagPROPVARIANT@@@Z @ 0x698C2B12 (-_GetSelectedItemCountAndSize@CStatusBarPropertyStore@@AAEJPAUtagPROPVARIANT@@@Z.c)
 *     ?_GetViewItemCount@CStatusBarPropertyStore@@AAEJPAUtagPROPVARIANT@@@Z @ 0x698C2B89 (-_GetViewItemCount@CStatusBarPropertyStore@@AAEJPAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     _SHFormatResMessageArgAlloc @ 0x698C3157 (_SHFormatResMessageArgAlloc.c)
 *     ?InitPropVariantFromString@@YGJPBGPAUtagPROPVARIANT@@@Z @ 0x698FC524 (-InitPropVariantFromString@@YGJPBGPAUtagPROPVARIANT@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _AddCommas@12 @ 0x699882A8 (_AddCommas@12.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

HRESULT __thiscall CStatusBarPropertyStore::_FormatStatusBarCountAndSize(
        CStatusBarPropertyStore *this,
        unsigned int a2,
        unsigned int a3,
        struct tagPROPVARIANT *a4,
        struct tagPROPVARIANT *a5)
{
  HRESULT inited; // esi
  PROPVARIANT *v6; // esi
  HLOCAL v7; // edi
  const unsigned __int16 *v9; // [esp+0h] [ebp-ACh]
  struct tagPROPVARIANT *v10; // [esp+4h] [ebp-A8h]
  HLOCAL hMem; // [esp+10h] [ebp-9Ch] BYREF
  HLOCAL v12; // [esp+14h] [ebp-98h] BYREF
  PROPVARIANT *propvar; // [esp+18h] [ebp-94h] BYREF
  int v14[35]; // [esp+1Ch] [ebp-90h] BYREF
  int v15; // [esp+A8h] [ebp-4h]

  propvar = a4;
  *(_QWORD *)&a5->vt = 0LL;
  a5->hVal.QuadPart = 0LL;
  AddCommas(a3, v14, 64);
  v12 = 0;
  v15 = 0;
  LocalFree(0);
  inited = SHFormatResMessageArgAlloc((int)g_hinst, a2, (LPWSTR)&v12, (int)v14);
  if ( inited >= 0 )
  {
    v6 = propvar;
    if ( propvar->vt )
    {
      propvar = 0;
      LOBYTE(v15) = 1;
      CoTaskMemFree(0);
      inited = PSFormatForDisplayAlloc(&PKEY_Size, v6, PDFF_DEFAULT, (PWSTR *)&propvar);
      if ( inited >= 0 )
      {
        hMem = 0;
        LOBYTE(v15) = 2;
        v7 = v12;
        LocalFree(0);
        inited = SHFormatResMessageArgAlloc((int)g_hinst, 38212, (LPWSTR)&hMem, (int)v7);
        if ( inited >= 0 )
          inited = InitPropVariantFromString(v9, v10);
        LOBYTE(v15) = 3;
        LocalFree(hMem);
      }
      LOBYTE(v15) = 4;
      CoTaskMemFree(propvar);
    }
    else
    {
      inited = InitPropVariantFromString(v9, v10);
    }
  }
  v15 = 5;
  LocalFree(v12);
  return inited;
}
