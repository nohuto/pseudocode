/*
 * XREFs of ?GetValue@CInputTouchPadLeaveOnWithMouse@Input@SystemSettings@@UEAA_NXZ @ 0x18014C0D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadLeaveOnWithMouse::GetValue(
        SystemSettings::Input::CInputTouchPadLeaveOnWithMouse *this)
{
  return BYTE4(qword_180342184) & 1;
}
