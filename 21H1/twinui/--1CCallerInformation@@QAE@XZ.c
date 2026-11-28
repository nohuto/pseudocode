/*
 * XREFs of ??1CCallerInformation@@QAE@XZ @ 0x1032A4C1
 * Callers:
 *     ??0CFilePicker@@QAE@XZ @ 0x10329F7F (--0CFilePicker@@QAE@XZ.c)
 *     ??1CFilePicker@@UAE@XZ @ 0x1032A4FD (--1CFilePicker@@UAE@XZ.c)
 *     ??R_lambda_4bb396c0cb0ec707961dc125d98283e3_@@QBEJW4AsyncStage@Internal@Windows@@JPAUIPickerInitializationInfo@@AAVCUpdateFilesAsyncVectorViewResult@@@Z @ 0x1032A72A (--R_lambda_4bb396c0cb0ec707961dc125d98283e3_@@QBEJW4AsyncStage@Internal@Windows@@JPAUIPickerInit.c)
 *     ?Release@?$CRefCountedObject@VCCallerInformation@@@@UAGKXZ @ 0x103B24F0 (-Release@-$CRefCountedObject@VCCallerInformation@@@@UAGKXZ.c)
 * Callees:
 *     <none>
 */

void __thiscall CCallerInformation::~CCallerInformation(LPVOID *this)
{
  CoTaskMemFree(*this);
  CoTaskMemFree(this[1]);
  CoTaskMemFree(this[2]);
  CoTaskMemFree(this[3]);
  CoTaskMemFree(this[4]);
  CoTaskMemFree(this[5]);
}
