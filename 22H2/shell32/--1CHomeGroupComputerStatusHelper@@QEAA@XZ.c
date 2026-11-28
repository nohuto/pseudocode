/*
 * XREFs of ??1CHomeGroupComputerStatusHelper@@QEAA@XZ @ 0x1803B0A2C
 * Callers:
 *     _GetHomeGroupComputerStatusOnBgThread_::_1_::dtor$0 @ 0x1803B202E (_GetHomeGroupComputerStatusOnBgThread_--_1_--dtor$0.c)
 *     _CHomeGroupUserFolder::_CreateItemPropertyStore_::_1_::dtor$1 @ 0x1804CD08F (_CHomeGroupUserFolder--_CreateItemPropertyStore_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
void __fastcall CHomeGroupComputerStatusHelper::~CHomeGroupComputerStatusHelper(LPVOID *this)
{
  CoTaskMemFree(*this);
}
