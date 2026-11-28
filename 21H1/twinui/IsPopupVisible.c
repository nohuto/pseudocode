/*
 * XREFs of IsPopupVisible @ 0x1035D448
 * Callers:
 *     ?GetVisualState@CSettingsFlowController@@UAGJKPAW4SETTINGS_FLOW_VISUAL_STATE@@@Z @ 0x1035D3D0 (-GetVisualState@CSettingsFlowController@@UAGJKPAW4SETTINGS_FLOW_VISUAL_STATE@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall IsPopupVisible(IUnknown *punk, BOOL *a2)
{
  HRESULT Window; // esi
  BOOL v5; // eax
  int pvAttribute; // [esp+4h] [ebp-8h] BYREF
  HWND phwnd; // [esp+8h] [ebp-4h] BYREF

  *a2 = 0;
  if ( !punk )
    return -2147024809;
  Window = IUnknown_GetWindow(punk, &phwnd);
  if ( Window >= 0 )
  {
    v5 = IsWindowVisible(phwnd);
    if ( !v5 )
    {
LABEL_7:
      *a2 = v5;
      return Window;
    }
    pvAttribute = 0;
    Window = DwmGetWindowAttribute(phwnd, 0xEu, &pvAttribute, 4u);
    if ( Window >= 0 )
    {
      v5 = pvAttribute == 0;
      goto LABEL_7;
    }
  }
  return Window;
}
