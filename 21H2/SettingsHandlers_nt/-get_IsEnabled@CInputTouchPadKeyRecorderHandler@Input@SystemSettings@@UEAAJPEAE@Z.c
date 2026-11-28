/*
 * XREFs of ?get_IsEnabled@CInputTouchPadKeyRecorderHandler@Input@SystemSettings@@UEAAJPEAE@Z @ 0x180148DE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadKeyRecorderHandler::get_IsEnabled(
        SystemSettings::Input::CInputTouchPadKeyRecorderHandler *this,
        unsigned __int8 *a2)
{
  unsigned __int8 v2; // al

  v2 = 1;
  if ( (BYTE12(xmmword_180342174) & 1) == 0
    && ((BYTE12(xmmword_180342174) & 0x40) != 0
     || (BYTE12(xmmword_180342174) & 0x10) != 0 && (BYTE4(xmmword_180342174) & 1) != 0) )
  {
    v2 = 0;
  }
  *a2 = v2;
  return 0LL;
}
