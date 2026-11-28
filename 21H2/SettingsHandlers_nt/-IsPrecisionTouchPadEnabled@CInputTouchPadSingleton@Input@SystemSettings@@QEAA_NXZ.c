/*
 * XREFs of ?IsPrecisionTouchPadEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ @ 0x1801503E8
 * Callers:
 *     ?get_IsEnabled@CInputTouchPadZoomEnabled@Input@SystemSettings@@UEAAJPEAE@Z @ 0x18014BAF0 (-get_IsEnabled@CInputTouchPadZoomEnabled@Input@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::Input::CInputTouchPadSingleton::IsPrecisionTouchPadEnabled(
        SystemSettings::Input::CInputTouchPadSingleton *this)
{
  int v1; // ecx
  bool result; // al

  v1 = HIDWORD(xmmword_180342174) << 27;
  if ( !__CFSHR__(HIDWORD(xmmword_180342174), 7) && (v1 & 0x80000000) == 0 )
    return 0;
  result = 1;
  if ( (BYTE12(xmmword_180342174) & 1) == 0
    && (__CFSHR__(HIDWORD(xmmword_180342174), 7) || v1 < 0 && (BYTE4(xmmword_180342174) & 1) != 0) )
  {
    return 0;
  }
  if ( byte_180342170 )
    return 0;
  return result;
}
