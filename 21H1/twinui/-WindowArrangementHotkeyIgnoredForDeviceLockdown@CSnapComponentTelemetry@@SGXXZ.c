/*
 * XREFs of ?WindowArrangementHotkeyIgnoredForDeviceLockdown@CSnapComponentTelemetry@@SGXXZ @ 0x1038AC20
 * Callers:
 *     ?HandleHotkey@HotkeyHandler@@UAGJIIW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z @ 0x10389C30 (-HandleHotkey@HotkeyHandler@@UAGJIIW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z.c)
 * Callees:
 *     ?Instance@WindowManagementLogging@@KGPAV1@XZ @ 0x100ADCD4 (-Instance@WindowManagementLogging@@KGPAV1@XZ.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

void __stdcall CSnapComponentTelemetry::WindowArrangementHotkeyIgnoredForDeviceLockdown()
{
  _QWORD *v0; // ecx
  int v1; // ecx
  _BYTE v2[36]; // [esp+0h] [ebp-28h] BYREF

  v0 = (_QWORD *)*((_DWORD *)WindowManagementLogging::Instance() + 1);
  if ( *(_DWORD *)v0 > 5u && _tlgKeywordOn(v0, 0x200000000000LL) )
    _tlgWriteTransfer_EventWriteTransfer(v1, (unsigned __int8 *)byte_1006F3D1, 0, 0, 2u, (PEVENT_DATA_DESCRIPTOR)v2);
}
