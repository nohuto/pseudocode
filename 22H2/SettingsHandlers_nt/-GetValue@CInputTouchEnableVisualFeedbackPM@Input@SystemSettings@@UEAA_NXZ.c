/*
 * XREFs of ?GetValue@CInputTouchEnableVisualFeedbackPM@Input@SystemSettings@@UEAA_NXZ @ 0x18014D600
 * Callers:
 *     <none>
 * Callees:
 *     ?GetContactVisualizationState@InputTouchSingleton@Input@SystemSettings@@QEAAKXZ @ 0x18014D4B4 (-GetContactVisualizationState@InputTouchSingleton@Input@SystemSettings@@QEAAKXZ.c)
 */

bool __fastcall SystemSettings::Input::CInputTouchEnableVisualFeedbackPM::GetValue(
        SystemSettings::Input::CInputTouchEnableVisualFeedbackPM *this)
{
  return (unsigned int)SystemSettings::Input::InputTouchSingleton::GetContactVisualizationState(this) == 2;
}
