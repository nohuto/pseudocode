/*
 * XREFs of ??$GetString@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QBEJU_tagpropertykey@@PAPAG@Z @ 0x103020CE
 * Callers:
 *     ?ScheduleThumbnailDownload@@YGXPAUIBindCtx@@PAUIShellFolder@@PBU_ITEMID_CHILD@@PAUIPropertyStore@@@Z @ 0x10304EFB (-ScheduleThumbnailDownload@@YGXPAUIBindCtx@@PAUIShellFolder@@PBU_ITEMID_CHILD@@PAUIPropertyStore.c)
 *     ?DoesCurrentUserOwnLibrary@@YGHPAUILibraryDescription@@@Z @ 0x103234C8 (-DoesCurrentUserOwnLibrary@@YGHPAUILibraryDescription@@@Z.c)
 *     ?IsItemUnderStorageProvider@@YG_NPAUIShellItem@@PBG@Z @ 0x10324DBA (-IsItemUnderStorageProvider@@YG_NPAUIShellItem@@PBG@Z.c)
 *     ?GetIconData@ImmersiveIcons@@YGJPBGABULoadIconParams@1@PAUIconData2@1@@Z @ 0x103D141B (-GetIconData@ImmersiveIcons@@YGJPBGABULoadIconParams@1@PAUIconData2@1@@Z.c)
 *     ImmersiveIcons::GetPackageFullNameForAppsFolderItem @ 0x103D21F9 (ImmersiveIcons--GetPackageFullNameForAppsFolderItem.c)
 * Callees:
 *     ?TryStealString@CPropVariant@@QAE_NPAPAG@Z @ 0x100D4AA0 (-TryStealString@CPropVariant@@QAE_NPAPAG@Z.c)
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x100D4ACB (--$GetFailIfEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagprop.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __thiscall wil::PropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
        int *this,
        char a2,
        int a3,
        int a4,
        int a5,
        int a6,
        unsigned __int16 **a7)
{
  unsigned __int16 **v7; // ebx
  int FailIf; // esi
  int v10[5]; // [esp-18h] [ebp-48h] BYREF
  PROPVARIANT pvar; // [esp+10h] [ebp-20h] BYREF
  int v12; // [esp+2Ch] [ebp-4h]

  v7 = a7;
  pvar.vt = 0;
  *a7 = 0;
  v12 = 0;
  qmemcpy(v10, &a2, sizeof(v10));
  FailIf = CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(
             this,
             v10[0],
             v10[1],
             v10[2],
             v10[3],
             v10[4],
             &pvar);
  if ( FailIf >= 0 && !CPropVariant::TryStealString((CPropVariant *)&pvar, v7) )
    FailIf = -2147352571;
  v12 = -1;
  PropVariantClear(&pvar);
  return FailIf;
}
