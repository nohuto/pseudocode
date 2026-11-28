/*
 * XREFs of ?get_IsEnabled@CInputTouchPadZoomEnabled@Input@SystemSettings@@UEAAJPEAE@Z @ 0x18014AD10
 * Callers:
 *     <none>
 * Callees:
 *     ?IsPrecisionTouchPadEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ @ 0x18014F608 (-IsPrecisionTouchPadEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadZoomEnabled::get_IsEnabled(
        SystemSettings::Input::CInputTouchPadZoomEnabled *this,
        unsigned __int8 *a2)
{
  bool IsPrecisionTouchPadEnabled; // al
  bool *v3; // r10

  IsPrecisionTouchPadEnabled = SystemSettings::Input::CInputTouchPadSingleton::IsPrecisionTouchPadEnabled(this);
  *v3 = IsPrecisionTouchPadEnabled;
  return 0LL;
}
