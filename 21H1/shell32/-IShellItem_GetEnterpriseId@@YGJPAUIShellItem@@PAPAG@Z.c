/*
 * XREFs of ?IShellItem_GetEnterpriseId@@YGJPAUIShellItem@@PAPAG@Z @ 0x69AC79FF
 * Callers:
 *     ?CanCallerAccessFileContents@EdpHelpers@@YGJPAUIShellItem@@@Z @ 0x69AC65C2 (-CanCallerAccessFileContents@EdpHelpers@@YGJPAUIShellItem@@@Z.c)
 *     ?ComputeEnterpriseIdForSelection@@YGJABVAgileRef@WRL@Microsoft@@PAXPAPAG@Z @ 0x69AC6721 (-ComputeEnterpriseIdForSelection@@YGJABVAgileRef@WRL@Microsoft@@PAXPAPAG@Z.c)
 *     ?GetSourceEnterpriseId@@YGXPAU_ITEMIDLIST_ABSOLUTE@@PAPAG@Z @ 0x69B6B6E7 (-GetSourceEnterpriseId@@YGXPAU_ITEMIDLIST_ABSOLUTE@@PAPAG@Z.c)
 *     ?AllowPreviewForItem@@YG_NPAUIShellItem@@@Z @ 0x69B918FE (-AllowPreviewForItem@@YG_NPAUIShellItem@@@Z.c)
 * Callees:
 *     ?IShellItem_GetString@@YGJPAUIShellItem@@ABU_tagpropertykey@@PAPAG@Z @ 0x698C4E1D (-IShellItem_GetString@@YGJPAUIShellItem@@ABU_tagpropertykey@@PAPAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__fastcall IShellItem_GetEnterpriseId(_DWORD **a1, struct IShellItem *a2)
{
  void *String; // eax
  void *v3; // esi
  const struct _tagpropertykey *v5; // [esp+0h] [ebp-8h]
  unsigned int v6; // [esp+0h] [ebp-8h]
  unsigned __int16 **v7; // [esp+4h] [ebp-4h]
  const char *v8; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]

  a2->lpVtbl = 0;
  String = (void *)IShellItem_GetString((int)&PKEY_Security_EncryptionOwners, a1, a2, v5, v7);
  v3 = String;
  if ( String == (void *)-2147023728 || (int)String >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\itemutil.h",
    String,
    v6,
    v8,
    savedregs);
  return v3;
}
