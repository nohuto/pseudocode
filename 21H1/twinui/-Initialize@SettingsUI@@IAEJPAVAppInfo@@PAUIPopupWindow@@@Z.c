/*
 * XREFs of ?Initialize@SettingsUI@@IAEJPAVAppInfo@@PAUIPopupWindow@@@Z @ 0x1035E1AD
 * Callers:
 *     ?Create@SettingsUI@@SGJPAVAppInfo@@PAUIPopupBase@@PAPAV1@@Z @ 0x1035DF8C (-Create@SettingsUI@@SGJPAVAppInfo@@PAUIPopupBase@@PAPAV1@@Z.c)
 * Callees:
 *     ??4?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QAEAAV012@PAUIExtensionListItem@@@Z @ 0x100C5FC2 (--4-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QAEAAV012@PAUIExtensionListItem@@@Z.c)
 *     _TlsGetValue@4 @ 0x10127F1B (_TlsGetValue@4.c)
 *     ?Release@CSafeElementProxy@@QAEKXZ @ 0x102B55D3 (-Release@CSafeElementProxy@@QAEKXZ.c)
 *     ?_EnsureInitializedDUI@?$CThreadAffineObjectWithDUIResource@$1?g_SettingsDUIResourceManager@@3VCDUIResourceManager@@A@@IAEJXZ @ 0x1035E5E0 (-_EnsureInitializedDUI@-$CThreadAffineObjectWithDUIResource@$1-g_SettingsDUIResourceManager@@3VC.c)
 *     ?Create@SettingsController@@SGJPAVSettingsUI@@PAVAppInfo@@PAPAV1@@Z @ 0x1035F335 (-Create@SettingsController@@SGJPAVSettingsUI@@PAVAppInfo@@PAPAV1@@Z.c)
 */

int __userpurge SettingsUI::Initialize@<eax>(
        SettingsUI *this@<ecx>,
        struct SettingsController **a2@<ebx>,
        struct AppInfo *a3@<edi>,
        struct AppInfo *a4,
        struct IPopupWindow *a5)
{
  int result; // eax
  DirectUI::DUIXmlParser **Value; // eax
  DirectUI::DUIXmlParser *v8; // ecx
  CSafeElementProxy *v9; // ecx
  struct DirectUI::Element *v10; // [esp+4h] [ebp-4h] BYREF

  if ( !a4 || !a5 )
    return -2147024809;
  Microsoft::WRL::ComPtr<IExtensionListItem>::operator=((int *)this + 37, (int)a5);
  result = CThreadAffineObjectWithDUIResource<&CDUIResourceManager g_SettingsDUIResourceManager>::_EnsureInitializedDUI((char *)this + 136);
  if ( result >= 0 )
  {
    result = RegisterPVLBehaviorFactory();
    if ( result >= 0 )
    {
      result = DirectUI::Element::Initialize(this, 0, 0, 0);
      if ( result >= 0 )
      {
        if ( dword_104399C4 == -1 || (Value = (DirectUI::DUIXmlParser **)TlsGetValue(dword_104399C4)) == 0 )
          v8 = 0;
        else
          v8 = *Value;
        if ( v8 )
        {
          result = DirectUI::DUIXmlParser::CreateElement(v8, L"main", this, 0, 0, &v10);
          if ( result >= 0 )
          {
            v9 = (CSafeElementProxy *)*((_DWORD *)this + 38);
            if ( v9 )
            {
              *((_DWORD *)this + 38) = 0;
              CSafeElementProxy::Release(v9);
            }
            return SettingsController::Create((SettingsUI *)((char *)this + 152), a3, a2);
          }
        }
        else
        {
          return -2147467259;
        }
      }
    }
  }
  return result;
}
