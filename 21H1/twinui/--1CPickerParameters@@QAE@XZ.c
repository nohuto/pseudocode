/*
 * XREFs of ??1CPickerParameters@@QAE@XZ @ 0x1032A550
 * Callers:
 *     ??0CFilePicker@@QAE@XZ @ 0x10329F7F (--0CFilePicker@@QAE@XZ.c)
 *     ??R_lambda_4bb396c0cb0ec707961dc125d98283e3_@@QBEJW4AsyncStage@Internal@Windows@@JPAUIPickerInitializationInfo@@AAVCUpdateFilesAsyncVectorViewResult@@@Z @ 0x1032A72A (--R_lambda_4bb396c0cb0ec707961dc125d98283e3_@@QBEJW4AsyncStage@Internal@Windows@@JPAUIPickerInit.c)
 *     ?PickFolder@CStorageLibraryUI@@UAGJIPAUHSTRING__@@0PAPAUIStorageFolder@Storage@Windows@@@Z @ 0x103B21A0 (-PickFolder@CStorageLibraryUI@@UAGJIPAUHSTRING__@@0PAPAUIStorageFolder@Storage@Windows@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?Clear@CPickerParameters@@QAEXXZ @ 0x1032B43D (-Clear@CPickerParameters@@QAEXXZ.c)
 */

void __thiscall CPickerParameters::~CPickerParameters(CPickerParameters *this)
{
  CPickerParameters::Clear(this);
}
