/*
 * XREFs of ??1SYNCWAKEFLYOUTDATA@@QEAA@XZ @ 0x1804A4220
 * Callers:
 *     _WaitForHomeGroupMachineToWake_::_1_::dtor$0 @ 0x1804A4D2F (_WaitForHomeGroupMachineToWake_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall SYNCWAKEFLYOUTDATA::~SYNCWAKEFLYOUTDATA(LPVOID *this)
{
  CoTaskMemFree(this[1]);
  CoTaskMemFree(this[2]);
}
