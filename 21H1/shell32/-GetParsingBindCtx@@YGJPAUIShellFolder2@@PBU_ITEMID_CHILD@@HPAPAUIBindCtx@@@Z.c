/*
 * XREFs of ?GetParsingBindCtx@@YGJPAUIShellFolder2@@PBU_ITEMID_CHILD@@HPAPAUIBindCtx@@@Z @ 0x6993B03A
 * Callers:
 *     ?GetUnaliasedItem@@YGJPAUIShellItem@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x6993C3A4 (-GetUnaliasedItem@@YGJPAUIShellItem@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z.c)
 *     ?ReparseRelativeIDListInternal@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@0W4ReparseRelativeIdListFlags@@PAUIBindCtx@@PAPAU2@@Z @ 0x6993F130 (-ReparseRelativeIDListInternal@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@0W4Repars.c)
 *     ?GetRelativeNameAndParseBindCtxFromFolder@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAPAGPAPAUIBindCtx@@@Z @ 0x69A29C6F (-GetRelativeNameAndParseBindCtxFromFolder@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAPAGPAP.c)
 *     _SimpleToRealIDListWithContext@16 @ 0x69CBFEDA (_SimpleToRealIDListWithContext@16.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_CreateFileSysBindCtx@@YGJPAUIBindCtx@@PBU_WIN32_FIND_DATAW@@PAPAU1@@Z @ 0x699140C0 (-_CreateFileSysBindCtx@@YGJPAUIBindCtx@@PBU_WIN32_FIND_DATAW@@PAPAU1@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SHCreateOriginalItemBindCtx@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellFolder@@PBU_ITEMID_CHILD@@KW4REPARSE_PARTIAL_IDLIST_MODE@@PAPAUIBindCtx@@@Z @ 0x699833A1 (-SHCreateOriginalItemBindCtx@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellFolder@@PBU_ITEMID_CHILD@@KW4.c)
 *     BindCtx_SetMode_1 @ 0x69A2860C (BindCtx_SetMode_1.c)
 */

HRESULT __userpurge GetParsingBindCtx@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        struct IShellFolder2 *a3,
        LPBC *a4,
        int a5,
        struct IBindCtx **a6)
{
  HRESULT v7; // edi
  int v8; // eax
  int v9; // eax
  int v11; // ecx
  const struct _WIN32_FIND_DATAW *v12; // [esp+14h] [ebp-280h]
  struct IBindCtx **v13; // [esp+18h] [ebp-27Ch]
  struct IBindCtx v15; // [esp+28h] [ebp-26Ch] BYREF
  VARIANTARG pvarg; // [esp+2Ch] [ebp-268h] BYREF
  struct _WIN32_FIND_DATAW pv; // [esp+3Ch] [ebp-258h] BYREF

  v15.__vftable = 0;
  memset(&pvarg, 0, sizeof(pvarg));
  if ( (*(int (__thiscall **)(_DWORD, int, int, const PROPERTYKEY *, VARIANTARG *))(*(_DWORD *)a2 + 68))(
         *(_DWORD *)(*(_DWORD *)a2 + 68),
         a2,
         a1,
         &PKEY_ParsingBindContext,
         &pvarg) >= 0 )
  {
    v7 = -2147467262;
    if ( pvarg.vt != 13 && pvarg.vt != 9 || !pvarg.lVal )
      goto LABEL_6;
    v8 = (**(int (__thiscall ***)(_DWORD, LONG, GUID *, struct IBindCtx *))pvarg.lVal)(
           **(_DWORD **)pvarg.lVal,
           pvarg.lVal,
           &_GUID_0000000e_0000_0000_c000_000000000046,
           &v15);
    goto LABEL_5;
  }
  if ( (*(int (__fastcall **)(_DWORD, GUID *, int, int, const PROPERTYKEY *, VARIANTARG *))(*(_DWORD *)a2 + 68))(
         *(_DWORD *)(*(_DWORD *)a2 + 68),
         &_GUID_0000000e_0000_0000_c000_000000000046,
         a2,
         a1,
         &PKEY_FindData,
         &pvarg) >= 0 )
  {
    v7 = VariantToBuffer(&pvarg, &pv, 0x250u);
    if ( v7 < 0 )
      goto LABEL_6;
    v8 = _CreateFileSysBindCtx(&pv, 0, (LPBC *)&v15, v12, v13);
LABEL_5:
    v7 = v8;
LABEL_6:
    VariantClear(&pvarg);
    goto LABEL_7;
  }
  v7 = SHCreateOriginalItemBindCtx(a1, v11, 0, &v15);
LABEL_7:
  if ( v7 >= 0 )
  {
    if ( a3 )
      v9 = (*(int (__thiscall **)(_DWORD, IBindCtx_vtbl *, GUID *, LPBC *))v15.QueryInterface)(
             *(_DWORD *)v15.QueryInterface,
             v15.__vftable,
             &_GUID_0000000e_0000_0000_c000_000000000046,
             a4);
    else
      v9 = BindCtx_SetMode_1(v15.__vftable, a4);
    v7 = v9;
    (*((void (__thiscall **)(_DWORD, IBindCtx_vtbl *))v15.QueryInterface + 2))(
      *((_DWORD *)v15.QueryInterface + 2),
      v15.__vftable);
  }
  return v7;
}
