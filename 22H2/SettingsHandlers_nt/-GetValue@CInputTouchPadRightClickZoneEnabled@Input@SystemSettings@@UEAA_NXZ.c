/*
 * XREFs of ?GetValue@CInputTouchPadRightClickZoneEnabled@Input@SystemSettings@@UEAA_NXZ @ 0x18014B950
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadRightClickZoneEnabled::GetValue(
        SystemSettings::Input::CInputTouchPadRightClickZoneEnabled *this)
{
  return (unsigned __int8)(BYTE4(qword_180340184) & 2) >> 1;
}
