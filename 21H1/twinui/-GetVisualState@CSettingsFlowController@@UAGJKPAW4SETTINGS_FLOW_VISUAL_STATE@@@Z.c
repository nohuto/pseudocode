/*
 * XREFs of ?GetVisualState@CSettingsFlowController@@UAGJKPAW4SETTINGS_FLOW_VISUAL_STATE@@@Z @ 0x1035D3D0
 * Callers:
 *     <none>
 * Callees:
 *     IsPopupVisible @ 0x1035D448 (IsPopupVisible.c)
 */

int __stdcall CSettingsFlowController::GetVisualState(
        CSettingsFlowController *this,
        unsigned int a2,
        enum SETTINGS_FLOW_VISUAL_STATE *a3)
{
  DirectUI::Element *v3; // ecx
  int v4; // ecx
  DirectUI::Element *v5; // ecx
  int v7; // [esp+Ch] [ebp-4h]

  *(_DWORD *)a3 = 2;
  if ( a2 == 1 )
  {
    v3 = (DirectUI::Element *)*((_DWORD *)this + 6);
    if ( !v3 || !DirectUI::Element::GetEnabled(v3) )
      return 0;
    v4 = *((_DWORD *)this + 6);
  }
  else
  {
    v5 = (DirectUI::Element *)*((_DWORD *)this + 4);
    if ( !v5 || !DirectUI::Element::GetEnabled(v5) )
      return 0;
    v4 = *((_DWORD *)this + 4);
  }
  IsPopupVisible(*(IUnknown **)(v4 + 148));
  if ( v7 )
    *(_DWORD *)a3 = 1;
  return 0;
}
