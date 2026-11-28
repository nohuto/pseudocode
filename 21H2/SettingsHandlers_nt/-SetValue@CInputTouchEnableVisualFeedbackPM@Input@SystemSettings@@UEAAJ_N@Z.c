/*
 * XREFs of ?SetValue@CInputTouchEnableVisualFeedbackPM@Input@SystemSettings@@UEAAJ_N@Z @ 0x18014E400
 * Callers:
 *     <none>
 * Callees:
 *     ?SetContactVisualizationState@InputTouchSingleton@Input@SystemSettings@@QEAAXK@Z @ 0x18014E2DC (-SetContactVisualizationState@InputTouchSingleton@Input@SystemSettings@@QEAAXK@Z.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchEnableVisualFeedbackPM::SetValue(
        SystemSettings::Input::CInputTouchEnableVisualFeedbackPM *this,
        unsigned __int8 a2)
{
  SystemSettings::Input::InputTouchSingleton::SetContactVisualizationState(this, a2 + 1);
  return 0LL;
}
