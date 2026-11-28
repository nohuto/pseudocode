/*
 * XREFs of ?GetValue@CInputTouchEnableVisualFeedback@Input@SystemSettings@@UEAA_NXZ @ 0x18014E340
 * Callers:
 *     <none>
 * Callees:
 *     ?GetContactVisualizationState@InputTouchSingleton@Input@SystemSettings@@QEAAKXZ @ 0x18014E294 (-GetContactVisualizationState@InputTouchSingleton@Input@SystemSettings@@QEAAKXZ.c)
 */

bool __fastcall SystemSettings::Input::CInputTouchEnableVisualFeedback::GetValue(
        SystemSettings::Input::CInputTouchEnableVisualFeedback *this)
{
  return (unsigned int)SystemSettings::Input::InputTouchSingleton::GetContactVisualizationState(this) != 0;
}
