/*
 * XREFs of ?GetParsingBindCtx@@YGJPAUIShellFolder2@@PBU_ITEMID_CHILD@@HPAPAUIBindCtx@@@Z @ 0x10324216
 * Callers:
 *     ?GetParsingBindCtxFromItem@@YGJPAUIShellItem@@HPAPAUIBindCtx@@@Z @ 0x1032432A (-GetParsingBindCtxFromItem@@YGJPAUIShellItem@@HPAPAUIBindCtx@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?_CreateFileSysBindCtx@@YGJPAUIBindCtx@@PBU_WIN32_FIND_DATAW@@PAPAU1@@Z @ 0x10288D6D (-_CreateFileSysBindCtx@@YGJPAUIBindCtx@@PBU_WIN32_FIND_DATAW@@PAPAU1@@Z.c)
 *     BindCtx_SetMode_0 @ 0x103231A7 (BindCtx_SetMode_0.c)
 *     ?SHCreateOriginalItemBindCtx@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellFolder@@PBU_ITEMID_CHILD@@KW4REPARSE_PARTIAL_IDLIST_MODE@@PAPAUIBindCtx@@@Z @ 0x10325A55 (-SHCreateOriginalItemBindCtx@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellFolder@@PBU_ITEMID_CHILD@@KW4.c)
 *     _QueryInterfaceVariant@12 @ 0x10328A9E (_QueryInterfaceVariant@12.c)
 */

HRESULT __userpurge GetParsingBindCtx@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        struct IShellFolder2 *a3,
        LPBC *a4,
        int a5,
        struct IBindCtx **a6)
{
  int FileSysBindCtx; // eax
  int v8; // ecx
  int v9; // ecx
  HRESULT v10; // edi
  const struct _WIN32_FIND_DATAW *v12; // [esp+14h] [ebp-280h]
  struct IBindCtx **v13; // [esp+18h] [ebp-27Ch]
  struct IBindCtx v14; // [esp+20h] [ebp-274h] BYREF
  int v15; // [esp+24h] [ebp-270h]
  LPBC *ppbc; // [esp+28h] [ebp-26Ch]
  VARIANT varIn; // [esp+2Ch] [ebp-268h] BYREF
  _BYTE pv[596]; // [esp+3Ch] [ebp-258h] BYREF

  ppbc = a4;
  v14.__vftable = 0;
  memset(&varIn, 0, sizeof(varIn));
  v15 = a1;
  if ( (*(int (__thiscall **)(_DWORD, int, int, const PROPERTYKEY *, VARIANT *))(*(_DWORD *)a2 + 68))(
         *(_DWORD *)(*(_DWORD *)a2 + 68),
         a2,
         a1,
         &PKEY_ParsingBindContext,
         &varIn) >= 0 )
  {
    FileSysBindCtx = QueryInterfaceVariant(&v14);
    goto LABEL_6;
  }
  if ( (*(int (__thiscall **)(_DWORD, int, int, const PROPERTYKEY *, VARIANT *))(*(_DWORD *)a2 + 68))(
         *(_DWORD *)(*(_DWORD *)a2 + 68),
         a2,
         v15,
         &PKEY_FindData,
         &varIn) >= 0 )
  {
    v10 = VariantToBuffer(&varIn, pv, 0x250u);
    if ( v10 < 0 )
    {
LABEL_7:
      VariantClear(&varIn);
      goto LABEL_9;
    }
    FileSysBindCtx = _CreateFileSysBindCtx((int)pv, v9, (LPBC *)&v14, v12, v13);
LABEL_6:
    v10 = FileSysBindCtx;
    goto LABEL_7;
  }
  v10 = SHCreateOriginalItemBindCtx(v15, v8, v8, &v14);
LABEL_9:
  if ( v10 >= 0 )
  {
    v10 = BindCtx_SetMode_0((IBindCtx *)v14.__vftable, ppbc);
    (*((void (__thiscall **)(_DWORD, IBindCtx_vtbl *))v14.QueryInterface + 2))(
      *((_DWORD *)v14.QueryInterface + 2),
      v14.__vftable);
  }
  return v10;
}
