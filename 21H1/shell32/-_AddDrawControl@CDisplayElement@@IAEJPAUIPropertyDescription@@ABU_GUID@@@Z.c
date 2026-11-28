/*
 * XREFs of ?_AddDrawControl@CDisplayElement@@IAEJPAUIPropertyDescription@@ABU_GUID@@@Z @ 0x698BE786
 * Callers:
 *     ?InitializeTargetInfo@CDisplayElement@@QAEJPAUIUnknown@@PAUIPropertyDescription@@PAUIPropertyDescriptionPriv@@W4TARGETINFO_DRAWING_OPTIONS_FLAGS@@@Z @ 0x698BCCBB (-InitializeTargetInfo@CDisplayElement@@QAEJPAUIUnknown@@PAUIPropertyDescription@@PAUIPropertyDes.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_SetThemeOnControl@CDisplayElement@@IAEXPAVValue@DirectUI@@@Z @ 0x698BE8D9 (-_SetThemeOnControl@CDisplayElement@@IAEXPAVValue@DirectUI@@@Z.c)
 *     ?DUI_GetElementRootHWND@@YGJPAVElement@DirectUI@@PAPAUHWND__@@@Z @ 0x698BE92A (-DUI_GetElementRootHWND@@YGJPAVElement@DirectUI@@PAPAUHWND__@@@Z.c)
 */

HRESULT __thiscall CDisplayElement::_AddDrawControl(
        LPVOID *this,
        struct IPropertyDescription *a2,
        const struct _GUID *rclsid)
{
  int *v3; // ebx
  HRESULT Instance; // edi
  struct DirectUI::Value *Value; // esi
  struct DirectUI::Element *v7; // [esp+0h] [ebp-14h]
  HWND *v8; // [esp+4h] [ebp-10h]

  v3 = (int *)(this + 36);
  Instance = CoCreateInstance(rclsid, 0, 3u, &_GUID_1572dd51_443c_44b0_ace4_38a005fc697e, this + 36);
  if ( Instance >= 0 )
  {
    if ( DUI_GetElementRootHWND(v7, v8) >= 0 )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)*v3 + 84))(*(_DWORD *)(*(_DWORD *)*v3 + 84), *v3);
    Instance = (*(int (__thiscall **)(_DWORD, int, struct IPropertyDescription *, _DWORD))(*(_DWORD *)*v3 + 12))(
                 *(_DWORD *)(*(_DWORD *)*v3 + 12),
                 *v3,
                 a2,
                 0);
    if ( Instance < 0
      || (Instance = (*(int (__thiscall **)(_DWORD, int, LPVOID))(*(_DWORD *)*v3 + 44))(
                       *(_DWORD *)(*(_DWORD *)*v3 + 44),
                       *v3,
                       this[34]),
          Instance < 0) )
    {
      SafeRelease<IBrowserProgressSessionProvider>(v3);
    }
    else
    {
      Value = DirectUI::Element::GetValue(
                (DirectUI::Element *)this,
                (const struct DirectUI::PropertyInfo *)&off_69801A94,
                2,
                0);
      CDisplayElement::_SetThemeOnControl((CDisplayElement *)this, Value);
      DirectUI::Value::Release(Value);
    }
  }
  return Instance;
}
