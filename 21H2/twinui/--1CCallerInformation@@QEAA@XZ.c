/*
 * XREFs of ??1CCallerInformation@@QEAA@XZ @ 0x180328034
 * Callers:
 *     _CFilePicker::CFilePicker_::_1_::dtor$2 @ 0x1803279FD (_CFilePicker--CFilePicker_--_1_--dtor$2.c)
 *     ??1CFilePicker@@UEAA@XZ @ 0x1803280A8 (--1CFilePicker@@UEAA@XZ.c)
 *     ??R_lambda_cef3ba3aafd407a2f9e0d318707d4b0d_@@QEBAJW4AsyncStage@Internal@Windows@@JPEAUIPickerInitializationInfo@@AEAVCUpdateFilesAsyncVectorViewResult@@@Z @ 0x180328360 (--R_lambda_cef3ba3aafd407a2f9e0d318707d4b0d_@@QEBAJW4AsyncStage@Internal@Windows@@JPEAUIPickerIn.c)
 *     __lambda_cef3ba3aafd407a2f9e0d318707d4b0d_::operator()_::_1_::dtor$1 @ 0x18032853D (__lambda_cef3ba3aafd407a2f9e0d318707d4b0d_--operator()_--_1_--dtor$1.c)
 *     ?Release@?$CRefCountedObject@VCCallerInformation@@@@UEAAKXZ @ 0x1803D65A0 (-Release@-$CRefCountedObject@VCCallerInformation@@@@UEAAKXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CCallerInformation::~CCallerInformation(LPVOID *this)
{
  CoTaskMemFree(*this);
  CoTaskMemFree(this[1]);
  CoTaskMemFree(this[2]);
  CoTaskMemFree(this[3]);
  CoTaskMemFree(this[4]);
  CoTaskMemFree(this[5]);
}
