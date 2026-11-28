/*
 * XREFs of ?IShellItem_GetFilePlaceholderStatus@@YAJPEAUIShellItem@@PEAK@Z @ 0x18008E90C
 * Callers:
 *     ?TryFileDataObject@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@AEBU_GUID@@PEAPEAX@Z @ 0x180018DDC (-TryFileDataObject@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@.c)
 *     ?IShellItem_IsPartialCloudFilePlaceholder@@YA_NPEAUIShellItem@@@Z @ 0x18003B998 (-IShellItem_IsPartialCloudFilePlaceholder@@YA_NPEAUIShellItem@@@Z.c)
 *     ?GetUnavailableCloudFileItems@@YAJPEAUIShellItemArray@@_NPEAW4ItemUnavailabilityReason@@PEAPEAU1@@Z @ 0x18008E79C (-GetUnavailableCloudFileItems@@YAJPEAUIShellItemArray@@_NPEAW4ItemUnavailabilityReason@@PEAPEAU1.c)
 *     ?IShellItem_ArePlaceholderFlagsClear@@YA_NPEAUIShellItem@@W4PLACEHOLDER_STATES@@@Z @ 0x180232B38 (-IShellItem_ArePlaceholderFlagsClear@@YA_NPEAUIShellItem@@W4PLACEHOLDER_STATES@@@Z.c)
 *     ?IShellItem_ArePlaceholderFlagsSet@@YA_NPEAUIShellItem@@W4PLACEHOLDER_STATES@@@Z @ 0x180347A50 (-IShellItem_ArePlaceholderFlagsSet@@YA_NPEAUIShellItem@@W4PLACEHOLDER_STATES@@@Z.c)
 * Callees:
 *     ?IsFileSystemItem@@YA_NPEAUIShellItem@@@Z @ 0x180007024 (-IsFileSystemItem@@YA_NPEAUIShellItem@@@Z.c)
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x18000CBE4 (-InitFromItem@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYS.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??R_lambda_5a36663ea628b1a598e3b64b72faa27d_@@QEBAJXZ @ 0x18008E980 (--R_lambda_5a36663ea628b1a598e3b64b72faa27d_@@QEBAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??$GetAsUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x180203634 (--$GetAsUInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproper.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall IShellItem_GetFilePlaceholderStatus(struct IShellItem *a1, unsigned int *a2)
{
  int v5; // eax
  int As; // ebx
  unsigned __int64 v7; // r9
  __int64 v8; // rdx
  int v9; // [rsp+20h] [rbp-50h]
  PROPERTYKEY v10; // [rsp+30h] [rbp-40h] BYREF
  char v11; // [rsp+50h] [rbp-20h] BYREF
  char *v12; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  *a2 = 7;
  v11 = 1;
  v12 = &v11;
  _lambda_5a36663ea628b1a598e3b64b72faa27d_::operator()(&v12);
  if ( !v11 || !IsFileSystemItem(a1) )
    return 0LL;
  v12 = 0LL;
  v5 = wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(
         (__int64)&v12,
         a1,
         8u,
         (__int64)&PKEY_FilePlaceholderStatus,
         1u);
  As = v5;
  if ( v5 >= 0 )
  {
    v10 = PKEY_FilePlaceholderStatus;
    As = CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32<_tagpropertykey>(&v12, &v10, a2);
    if ( As == -2147023728 )
    {
      *a2 = 7;
      As = 0;
    }
    if ( As < 0 )
    {
      v7 = (unsigned int)As;
      v8 = 203LL;
      goto LABEL_10;
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v12);
    return 0LL;
  }
  v7 = (unsigned int)v5;
  v8 = 202LL;
LABEL_10:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\itemutil.h",
    (const char *)v7,
    v9);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v12);
  return (unsigned int)As;
}
