/*
 * XREFs of ?IShellItem_IsFilePlaceholder@@YA_NPEAUIShellItem@@@Z @ 0x1801BB22C
 * Callers:
 *     ?GetRealIDL@@YAJPEAUIBindCtx@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z @ 0x1801BB74C (-GetRealIDL@@YAJPEAUIBindCtx@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??R_lambda_5a36663ea628b1a598e3b64b72faa27d_@@QEBAJXZ @ 0x1801BB00C (--R_lambda_5a36663ea628b1a598e3b64b72faa27d_@@QEBAJXZ.c)
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x1801BBB80 (-InitFromItem@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYS.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall IShellItem_IsFilePlaceholder(struct IShellItem *a1)
{
  char v2; // bl
  int v3; // eax
  HRESULT v4; // edi
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  _QWORD v9[2]; // [rsp+30h] [rbp-50h] BYREF
  PROPERTYKEY v10; // [rsp+40h] [rbp-40h] BYREF
  PROPVARIANT propvarIn; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]
  char v13; // [rsp+A8h] [rbp+28h] BYREF
  ULONG pulRet; // [rsp+B0h] [rbp+30h] BYREF
  bool *v15; // [rsp+B8h] [rbp+38h] BYREF

  v9[1] = -2LL;
  v2 = 0;
  pulRet = 7;
  v13 = 1;
  v15 = (bool *)&v13;
  _lambda_5a36663ea628b1a598e3b64b72faa27d_::operator()(&v15);
  if ( !v13 )
    return (pulRet & 2) == 0;
  if ( ((unsigned int (__fastcall *)(struct IShellItem *, __int64, bool **))a1->lpVtbl->GetAttributes)(
         a1,
         0x40000000LL,
         &v15) )
  {
    goto LABEL_22;
  }
  v9[0] = 0LL;
  v3 = wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(v9, a1, 8LL, &PKEY_FilePlaceholderStatus);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xCA,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\itemutil.h",
      (const char *)(unsigned int)v3);
    v5 = v9[0];
    if ( v9[0] )
    {
      v9[0] = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
    goto LABEL_23;
  }
  pulRet = 0;
  propvarIn.vt = 0;
  v10 = PKEY_FilePlaceholderStatus;
  v4 = (*(__int64 (__fastcall **)(_QWORD, PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)v9[0] + 40LL))(
         v9[0],
         &v10,
         &propvarIn);
  if ( v4 >= 0 && !propvarIn.vt )
    v4 = -2147023728;
  if ( v4 >= 0 )
  {
    if ( propvarIn.vt )
      v4 = PropVariantToUInt32(&propvarIn, &pulRet);
    else
      v4 = -2147023728;
  }
  PropVariantClear(&propvarIn);
  if ( v4 == -2147023728 )
  {
    pulRet = 7;
    v4 = 0;
  }
  if ( v4 >= 0 )
  {
    v7 = v9[0];
    if ( v9[0] )
    {
      v9[0] = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
LABEL_22:
    v4 = 0;
    goto LABEL_23;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xCB,
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\itemutil.h",
    (const char *)(unsigned int)v4);
  v6 = v9[0];
  if ( v9[0] )
  {
    v9[0] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
LABEL_23:
  if ( v4 >= 0 )
    return (pulRet & 2) == 0;
  return v2;
}
