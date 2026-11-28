/*
 * XREFs of ?Initialize@PermissionsUI@@IAEJPAVAppInfo@@PAUIPopupWindow@@@Z @ 0x1040079D
 * Callers:
 *     ?Create@PermissionsUI@@SGJPAVAppInfo@@PAUIPopupBase@@PAPAV1@@Z @ 0x1040064D (-Create@PermissionsUI@@SGJPAVAppInfo@@PAUIPopupBase@@PAPAV1@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ??4?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QAEAAV012@PAUIExtensionListItem@@@Z @ 0x100C5FC2 (--4-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QAEAAV012@PAUIExtensionListItem@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _TlsGetValue@4 @ 0x10127F1B (_TlsGetValue@4.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPAUHINSTANCE__@@HZZ @ 0x101AA19D (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ?GetColor@CImmersiveColor@@SGKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x10238A12 (-GetColor@CImmersiveColor@@SGKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ?Release@CSafeElementProxy@@QAEKXZ @ 0x102B55D3 (-Release@CSafeElementProxy@@QAEKXZ.c)
 *     ?DUI_SetDescendentElementTextAndAccName@@YGJPAVElement@DirectUI@@PBG1PAUHINSTANCE__@@@Z @ 0x103CCD69 (-DUI_SetDescendentElementTextAndAccName@@YGJPAVElement@DirectUI@@PBG1PAUHINSTANCE__@@@Z.c)
 *     ?_EnsureInitializedDUI@?$CThreadAffineObjectWithDUIResource@$1?g_PermissionsDUIResourceManager@@3VCDUIResourceManager@@A@@IAEJXZ @ 0x10400B80 (-_EnsureInitializedDUI@-$CThreadAffineObjectWithDUIResource@$1-g_PermissionsDUIResourceManager@@.c)
 *     ?Create@PermissionsController@@SGJPAVPermissionsUI@@PAVAppInfo@@PAPAV1@@Z @ 0x10400F02 (-Create@PermissionsController@@SGJPAVPermissionsUI@@PAVAppInfo@@PAPAV1@@Z.c)
 */

int __userpurge PermissionsUI::Initialize@<eax>(
        PermissionsUI *this@<ecx>,
        const unsigned __int16 *a2@<esi>,
        struct DirectUI::Element **a3,
        struct IPopupWindow *a4)
{
  int result; // eax
  int v6; // esi
  int Color; // eax
  DirectUI::DUIXmlParser *v8; // ecx
  DirectUI::DUIXmlParser **Value; // eax
  const unsigned __int16 *v10; // ecx
  const unsigned __int16 *v11; // ecx
  CSafeElementProxy *v12; // ecx
  struct DirectUI::Element *v13; // [esp-8h] [ebp-20h]
  struct DirectUI::Element *v14; // [esp-8h] [ebp-20h]
  unsigned __int16 *v16; // [esp-4h] [ebp-1Ch]
  HINSTANCE v17; // [esp+0h] [ebp-18h]
  struct PermissionsController **v18; // [esp+0h] [ebp-18h]
  struct DirectUI::Element *v19; // [esp+8h] [ebp-10h] BYREF
  int v20; // [esp+Ch] [ebp-Ch]
  int v21; // [esp+10h] [ebp-8h]
  struct DirectUI::Element *v22; // [esp+14h] [ebp-4h] BYREF

  if ( !a4 )
    return -2147024809;
  Microsoft::WRL::ComPtr<IExtensionListItem>::operator=((int *)this + 36, (int)a4);
  v6 = *(_DWORD *)a4;
  Color = CImmersiveColor::GetColor((void *)0x159);
  result = (*(int (__thiscall **)(_DWORD, struct IPopupWindow *, int))(v6 + 100))(*(_DWORD *)(v6 + 100), a4, Color);
  if ( result >= 0 )
  {
    result = CThreadAffineObjectWithDUIResource<&CDUIResourceManager g_PermissionsDUIResourceManager>::_EnsureInitializedDUI((char *)this + 132);
    if ( result >= 0 )
    {
      result = RegisterPVLBehaviorFactory();
      if ( result >= 0 )
      {
        if ( DirectUI::Element::Initialize(this, 0, 0, 0) >= 0 )
        {
          if ( dword_10439B10 == -1 || (Value = (DirectUI::DUIXmlParser **)TlsGetValue(dword_10439B10)) == 0 )
            v8 = 0;
          else
            v8 = *Value;
          if ( v8 )
            DirectUI::DUIXmlParser::CreateElement(v8, L"main", this, 0, 0, &v22);
        }
        DUI_SetDescendentElementTextAndAccName(a3[13], (const unsigned __int16 *)v8, a2, v17);
        if ( a3[6] )
        {
          v13 = a3[6];
          v19 = 0;
          v20 = 0;
          v21 = 0;
          if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
                 (int)&v19,
                 (HMODULE)&_ImageBase,
                 0x15AFu,
                 v13) >= 0 )
            DUI_SetDescendentElementTextAndAccName(v19, v10, v16, (HINSTANCE)v18);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v19);
        }
        if ( a3[16] )
        {
          v14 = a3[16];
          v19 = 0;
          v20 = 0;
          v21 = 0;
          if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
                 (int)&v19,
                 (HMODULE)&_ImageBase,
                 0x15B0u,
                 v14) >= 0 )
            DUI_SetDescendentElementTextAndAccName(v19, v11, v16, (HINSTANCE)v18);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v19);
        }
        v12 = (CSafeElementProxy *)*((_DWORD *)this + 37);
        if ( v12 )
        {
          *((_DWORD *)this + 37) = 0;
          CSafeElementProxy::Release(v12);
        }
        return PermissionsController::Create((PermissionsUI *)((char *)this + 148), (struct AppInfo *)v16, v18);
      }
    }
  }
  return result;
}
