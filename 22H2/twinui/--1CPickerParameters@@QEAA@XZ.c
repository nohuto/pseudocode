/*
 * XREFs of ??1CPickerParameters@@QEAA@XZ @ 0x180325F14
 * Callers:
 *     _CFilePicker::CFilePicker_::_1_::dtor$1 @ 0x1803257E1 (_CFilePicker--CFilePicker_--_1_--dtor$1.c)
 *     __lambda_cef3ba3aafd407a2f9e0d318707d4b0d_::operator()_::_1_::dtor$0 @ 0x180326325 (__lambda_cef3ba3aafd407a2f9e0d318707d4b0d_--operator()_--_1_--dtor$0.c)
 *     ?PickFolder@CStorageLibraryUI@@UEAAJIPEAUHSTRING__@@0PEAPEAUIStorageFolder@Storage@Windows@@@Z @ 0x1803D3D90 (-PickFolder@CStorageLibraryUI@@UEAAJIPEAUHSTRING__@@0PEAPEAUIStorageFolder@Storage@Windows@@@Z.c)
 * Callees:
 *     ?Clear@CPickerParameters@@QEAAXXZ @ 0x180326EC0 (-Clear@CPickerParameters@@QEAAXXZ.c)
 */

void __fastcall CPickerParameters::~CPickerParameters(CPickerParameters *this)
{
  CPickerParameters::Clear(this);
}
