/*
 * XREFs of ?GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z @ 0x18031DAA8
 * Callers:
 *     ?GetParsingBindCtxFromItem@@YAJPEAUIShellItem@@HPEAPEAUIBindCtx@@@Z @ 0x18031DC24 (-GetParsingBindCtxFromItem@@YAJPEAUIShellItem@@HPEAPEAUIBindCtx@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x18026147C (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 *     BindCtx_SetMode_0 @ 0x18031C50C (BindCtx_SetMode_0.c)
 *     ?SHCreateOriginalItemBindCtx@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@KW4REPARSE_PARTIAL_IDLIST_MODE@@PEAPEAUIBindCtx@@@Z @ 0x18031FB44 (-SHCreateOriginalItemBindCtx@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@.c)
 */

__int64 __fastcall GetParsingBindCtx(
        struct IShellFolder2 *a1,
        const struct _ITEMID_CHILD *a2,
        __int64 a3,
        struct IBindCtx **a4)
{
  struct IShellFolder2Vtbl *lpVtbl; // rax
  int v8; // ebx
  int v9; // eax
  __int64 v10; // rcx
  const struct _GUID *v11; // rcx
  __int64 v12; // rdx
  struct IBindCtx *v14; // [rsp+30h] [rbp-D0h] BYREF
  VARIANT varIn; // [rsp+38h] [rbp-C8h] BYREF
  struct _WIN32_FIND_DATAW pv; // [rsp+50h] [rbp-B0h] BYREF

  v14 = 0LL;
  lpVtbl = a1->lpVtbl;
  memset(&varIn, 0, sizeof(varIn));
  if ( ((int (__fastcall *)(struct IShellFolder2 *, const struct _ITEMID_CHILD *, const PROPERTYKEY *, VARIANT *))lpVtbl->GetDetailsEx)(
         a1,
         a2,
         &PKEY_ParsingBindContext,
         &varIn) >= 0 )
  {
    v8 = -2147467262;
    if ( varIn.vt != 13 && varIn.vt != 9 || !varIn.llVal )
      goto LABEL_10;
    v9 = (**(__int64 (__fastcall ***)(LONGLONG, GUID *, struct IBindCtx **))varIn.llVal)(
           varIn.llVal,
           &GUID_0000000e_0000_0000_c000_000000000046,
           &v14);
    goto LABEL_9;
  }
  if ( ((int (__fastcall *)(struct IShellFolder2 *, const struct _ITEMID_CHILD *, const PROPERTYKEY *, VARIANT *))a1->lpVtbl->GetDetailsEx)(
         a1,
         a2,
         &PKEY_FindData,
         &varIn) >= 0 )
  {
    v8 = VariantToBuffer(&varIn, &pv, 0x250u);
    if ( v8 < 0 )
    {
LABEL_10:
      VariantClear(&varIn);
      goto LABEL_12;
    }
    v9 = _CreateFileSysBindCtx(v11, &pv, &v14);
LABEL_9:
    v8 = v9;
    goto LABEL_10;
  }
  v8 = SHCreateOriginalItemBindCtx(v10, a1, a2);
LABEL_12:
  if ( v8 >= 0 )
  {
    v8 = BindCtx_SetMode_0(v14, v12, a4);
    ((void (__fastcall *)(struct IBindCtx *))v14->Release)(v14);
  }
  return (unsigned int)v8;
}
