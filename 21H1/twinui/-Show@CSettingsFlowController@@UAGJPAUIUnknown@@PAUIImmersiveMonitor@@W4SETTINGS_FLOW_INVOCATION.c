/*
 * XREFs of ?Show@CSettingsFlowController@@UAGJPAUIUnknown@@PAUIImmersiveMonitor@@W4SETTINGS_FLOW_INVOCATION_REASON@@PAG@Z @ 0x1035D8A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_EnsureDUI@CSettingsFlowController@@AAEJXZ @ 0x1035D9FF (-_EnsureDUI@CSettingsFlowController@@AAEJXZ.c)
 *     ?Create@SettingsUI@@SGJPAVAppInfo@@PAUIPopupBase@@PAPAV1@@Z @ 0x1035DF8C (-Create@SettingsUI@@SGJPAVAppInfo@@PAUIPopupBase@@PAPAV1@@Z.c)
 *     ?Show@SettingsUI@@QAEJPAUIImmersiveMonitor@@@Z @ 0x1035E46B (-Show@SettingsUI@@QAEJPAUIImmersiveMonitor@@@Z.c)
 *     ?Create@AccountsSettingsUI@@SGJPAVAppInfo@@PAUIPopupBase@@_NPAPAV1@@Z @ 0x10360B6A (-Create@AccountsSettingsUI@@SGJPAVAppInfo@@PAUIPopupBase@@_NPAPAV1@@Z.c)
 *     ?Destroy@AccountsSettingsUI@@QAEJXZ @ 0x10360D3D (-Destroy@AccountsSettingsUI@@QAEJXZ.c)
 *     ?Show@AccountsSettingsUI@@QAEJPAUIImmersiveMonitor@@@Z @ 0x10360F89 (-Show@AccountsSettingsUI@@QAEJPAUIImmersiveMonitor@@@Z.c)
 *     ?Create@AppInfo@@SGJPAUIUnknown@@PAUIImmersiveMonitor@@PAPAV1@@Z @ 0x103FF77C (-Create@AppInfo@@SGJPAUIUnknown@@PAUIImmersiveMonitor@@PAPAV1@@Z.c)
 *     ?Release@AppInfo@@QAEKXZ @ 0x103FF9A0 (-Release@AppInfo@@QAEKXZ.c)
 */

int __userpurge CSettingsFlowController::Show@<eax>(
        struct IPopupBase *a1@<edi>,
        CSettingsFlowController *a2,
        int a3,
        struct IImmersiveMonitor *a4,
        int a5,
        int a6)
{
  int v6; // eax
  IUnknown_vtbl *v7; // esi
  int v8; // ebx
  IUnknown_vtbl *v9; // edi
  char *v10; // edi
  IUnknown_vtbl *v11; // edi
  DirectUI::Element *v12; // ecx
  IUnknown_vtbl *v13; // ecx
  struct IImmersiveMonitor *v15; // [esp+0h] [ebp-Ch]
  struct AccountsSettingsUI **v16; // [esp+0h] [ebp-Ch]
  struct AppInfo **v17; // [esp+4h] [ebp-8h]
  struct IUnknown v18; // [esp+8h] [ebp-4h] BYREF

  v18.__vftable = 0;
  v6 = AppInfo::Create(&v18, v15, v17);
  v7 = v18.__vftable;
  v8 = v6;
  if ( v6 >= 0 )
  {
    v8 = CSettingsFlowController::_EnsureDUI(a2);
    if ( v8 >= 0 )
    {
      if ( a5 == 1 )
      {
        v8 = AccountsSettingsUI::Create(0, (struct IPopupBase *)&v18, (bool)a1, v16);
        if ( v8 < 0 )
          goto LABEL_17;
        v11 = v18.__vftable;
        v8 = AccountsSettingsUI::Show((HWND *)v18.__vftable, a4);
        if ( v8 < 0 )
        {
          AccountsSettingsUI::Destroy((AccountsSettingsUI *)v11);
          goto LABEL_17;
        }
        v10 = (char *)a2 + 20;
      }
      else
      {
        v8 = SettingsUI::Create((struct AppInfo *)&v18, a1, v16);
        if ( v8 < 0 )
          goto LABEL_17;
        v9 = v18.__vftable;
        v8 = SettingsUI::Show((HWND *)v18.__vftable, a4);
        if ( v8 < 0 )
        {
          (*(void (__thiscall **)(_DWORD, ULONG (__cdecl *)(IUnknown *__hidden)))(*(_DWORD *)v9[12].AddRef + 148))(
            *(_DWORD *)(*(_DWORD *)v9[12].AddRef + 148),
            v9[12].AddRef);
          goto LABEL_17;
        }
        v10 = (char *)a2 + 12;
      }
      v12 = (DirectUI::Element *)*((_DWORD *)v10 + 1);
      if ( v12 )
      {
        DirectUI::Element::RemoveListener(v12, (struct DirectUI::IElementListener *)v10);
        *((_DWORD *)v10 + 1) = 0;
      }
      if ( v18.__vftable )
      {
        v13 = v18.__vftable;
        *((struct IUnknown *)v10 + 1) = v18;
        if ( DirectUI::Element::AddListener((DirectUI::Element *)v13, (struct DirectUI::IElementListener *)v10) < 0 )
          *((_DWORD *)v10 + 1) = 0;
      }
    }
  }
LABEL_17:
  if ( v7 )
    AppInfo::Release((AppInfo *)v7);
  return v8;
}
