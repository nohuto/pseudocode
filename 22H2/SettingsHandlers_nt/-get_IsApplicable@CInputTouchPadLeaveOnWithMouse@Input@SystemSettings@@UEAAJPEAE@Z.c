/*
 * XREFs of ?get_IsApplicable@CInputTouchPadLeaveOnWithMouse@Input@SystemSettings@@UEAAJPEAE@Z @ 0x18014B2A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadLeaveOnWithMouse::get_IsApplicable(
        SystemSettings::Input::CInputTouchPadLeaveOnWithMouse *this,
        bool *a2)
{
  *a2 = *((_BYTE *)this + 240) != 0;
  return 0LL;
}
