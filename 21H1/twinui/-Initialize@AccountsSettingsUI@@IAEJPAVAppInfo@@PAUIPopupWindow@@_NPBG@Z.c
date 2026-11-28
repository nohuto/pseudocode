/*
 * XREFs of ?Initialize@AccountsSettingsUI@@IAEJPAVAppInfo@@PAUIPopupWindow@@_NPBG@Z @ 0x10360D59
 * Callers:
 *     ?Create@AccountsSettingsUI@@SGJPAVAppInfo@@PAUIPopupBase@@_NPAPAV1@@Z @ 0x10360B6A (-Create@AccountsSettingsUI@@SGJPAVAppInfo@@PAUIPopupBase@@_NPAPAV1@@Z.c)
 * Callees:
 *     ??4?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QAEAAV012@PAUIExtensionListItem@@@Z @ 0x100C5FC2 (--4-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QAEAAV012@PAUIExtensionListItem@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _TlsGetValue@4 @ 0x10127F1B (_TlsGetValue@4.c)
 *     ?GetColor@CImmersiveColor@@SGKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x10238A12 (-GetColor@CImmersiveColor@@SGKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ?Release@CSafeElementProxy@@QAEKXZ @ 0x102B55D3 (-Release@CSafeElementProxy@@QAEKXZ.c)
 *     ?_EnsureInitializedDUI@?$CThreadAffineObjectWithDUIResource@$1?g_AccountsSettingsDUIResourceManager@@3VCDUIResourceManager@@A@@IAEJXZ @ 0x10361108 (-_EnsureInitializedDUI@-$CThreadAffineObjectWithDUIResource@$1-g_AccountsSettingsDUIResourceMana.c)
 *     ?Create@AccountsSettingsController@@SGJPAVAccountsSettingsUI@@PAVAppInfo@@_NPAPAV1@@Z @ 0x103623F2 (-Create@AccountsSettingsController@@SGJPAVAccountsSettingsUI@@PAVAppInfo@@_NPAPAV1@@Z.c)
 *     ?DUI_SetElementStringProperty@@YGJPAVElement@DirectUI@@P6GPBUPropertyInfo@2@XZPBGPAUHINSTANCE__@@@Z @ 0x103CCE58 (-DUI_SetElementStringProperty@@YGJPAVElement@DirectUI@@P6GPBUPropertyInfo@2@XZPBGPAUHINSTANCE__@.c)
 */

int __userpurge AccountsSettingsUI::Initialize@<eax>(
        AccountsSettingsUI *this@<ecx>,
        const unsigned __int16 *a2@<esi>,
        struct AppInfo *a3,
        struct IPopupWindow *a4,
        struct AccountsSettingsUI *a5,
        struct DirectUI::Element *a6)
{
  int v7; // esi
  int Color; // eax
  int result; // eax
  DirectUI::DUIXmlParser **Value; // eax
  DirectUI::DUIXmlParser *v11; // ecx
  CSafeElementProxy *v12; // ecx
  bool v14; // [esp-4h] [ebp-10h]
  HINSTANCE v15; // [esp+0h] [ebp-Ch]
  struct AccountsSettingsController **v16; // [esp+0h] [ebp-Ch]
  struct DirectUI::Element *v17; // [esp+8h] [ebp-4h] BYREF

  if ( !a3 || !a4 )
    return -2147024809;
  Microsoft::WRL::ComPtr<IExtensionListItem>::operator=((int *)this + 37, (int)a4);
  v7 = *(_DWORD *)a4;
  Color = CImmersiveColor::GetColor((void *)0x159);
  result = (*(int (__thiscall **)(_DWORD, struct IPopupWindow *, int))(v7 + 100))(*(_DWORD *)(v7 + 100), a4, Color);
  if ( result >= 0 )
  {
    result = CThreadAffineObjectWithDUIResource<&CDUIResourceManager g_AccountsSettingsDUIResourceManager>::_EnsureInitializedDUI((char *)this + 136);
    if ( result >= 0 )
    {
      result = RegisterPVLBehaviorFactory();
      if ( result >= 0 )
      {
        result = DirectUI::Element::Initialize(this, 0, 0, 0);
        if ( result >= 0 )
        {
          if ( dword_10439A00 == -1 || (Value = (DirectUI::DUIXmlParser **)TlsGetValue(dword_10439A00)) == 0 )
            v11 = 0;
          else
            v11 = *Value;
          if ( v11 )
          {
            result = DirectUI::DUIXmlParser::CreateElement(v11, L"main", this, 0, 0, &v17);
            if ( result >= 0 )
            {
              DUI_SetElementStringProperty(a6, 0, a2, v15);
              v12 = (CSafeElementProxy *)*((_DWORD *)this + 38);
              if ( v12 )
              {
                *((_DWORD *)this + 38) = 0;
                CSafeElementProxy::Release(v12);
              }
              return AccountsSettingsController::Create(a5, (AccountsSettingsUI *)((char *)this + 152), v14, v16);
            }
          }
          else
          {
            return -2147467259;
          }
        }
      }
    }
  }
  return result;
}
