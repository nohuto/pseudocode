/*
 * XREFs of ?get_IsEnabled@CInputTouchPadSetScrollDirection@Input@SystemSettings@@UEAAJPEAE@Z @ 0x18014B4D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadSetScrollDirection::get_IsEnabled(
        SystemSettings::Input::CInputTouchPadSetScrollDirection *this,
        unsigned __int8 *a2)
{
  unsigned __int8 v2; // al

  if ( (BYTE12(xmmword_180342174) & 0x40) == 0
    && ((BYTE12(xmmword_180342174) & 0x10) == 0 || (BYTE4(xmmword_180342174) & 4) == 0)
    || (v2 = 1, (BYTE12(xmmword_180342174) & 1) == 0)
    || byte_180342170 )
  {
    v2 = 0;
  }
  *a2 = v2;
  return 0LL;
}
