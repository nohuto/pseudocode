/*
 * XREFs of ??1PropVariant@wil@@QAE@XZ @ 0x101D5ED7
 * Callers:
 *     ??$GetBoolean@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QBEJU_tagpropertykey@@PA_N@Z @ 0x100D43D9 (--$GetBoolean@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QBEJU_tagprope.c)
 *     ??$GetString@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QBEJU_tagpropertykey@@PAPAG@Z @ 0x103020CE (--$GetString@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QBEJU_tagproper.c)
 *     ??$GetStringVector@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAPAPAGPAK@Z @ 0x1032E07C (--$GetStringVector@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpro.c)
 *     ?ProtectFile@CFilePickerController@@AAEJPAUIShellItem@@@Z @ 0x10337A7C (-ProtectFile@CFilePickerController@@AAEJPAUIShellItem@@@Z.c)
 *     ?ProtectFilesWithFileOperation@EdpHelpers@@YGJPAUHWND__@@PAUIShellItemArray@@PBGK@Z @ 0x10337E0F (-ProtectFilesWithFileOperation@EdpHelpers@@YGJPAUHWND__@@PAUIShellItemArray@@PBGK@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall wil::PropVariant::~PropVariant(PROPVARIANT *pvar)
{
  PropVariantClear(pvar);
}
