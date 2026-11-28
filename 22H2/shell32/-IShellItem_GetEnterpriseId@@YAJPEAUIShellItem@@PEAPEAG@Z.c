/*
 * XREFs of ?IShellItem_GetEnterpriseId@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x1802B8D58
 * Callers:
 *     ?CanCallerAccessFileContents@EdpHelpers@@YAJPEAUIShellItem@@@Z @ 0x1802B757C (-CanCallerAccessFileContents@EdpHelpers@@YAJPEAUIShellItem@@@Z.c)
 *     ?ComputeEnterpriseIdForSelection@@YAJAEBVAgileRef@WRL@Microsoft@@PEAXPEAPEAG@Z @ 0x1802B77A4 (-ComputeEnterpriseIdForSelection@@YAJAEBVAgileRef@WRL@Microsoft@@PEAXPEAPEAG@Z.c)
 *     ?GetSourceEnterpriseId@@YAXPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z @ 0x18038BBB0 (-GetSourceEnterpriseId@@YAXPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z.c)
 *     ?AllowPreviewForItem@@YA_NPEAUIShellItem@@@Z @ 0x1803BB2FC (-AllowPreviewForItem@@YA_NPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?IShellItem_GetString@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEAPEAG@Z @ 0x18000CFF4 (-IShellItem_GetString@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEAPEAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall IShellItem_GetEnterpriseId(struct IShellItem *a1, unsigned __int16 **a2)
{
  unsigned int String; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0LL;
  String = IShellItem_GetString(a1, &PKEY_Security_EncryptionOwners, a2);
  if ( (int)(String + 0x80000000) < 0 || String == -2147023728 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1D9,
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\itemutil.h",
    (const char *)String);
  return String;
}
