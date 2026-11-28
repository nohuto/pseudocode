/*
 * XREFs of ?CreateSettingsButtonElement@CSettingsWidgetFactory@@SGJIPBGPAPAVElement@DirectUI@@@Z @ 0x1036531C
 * Callers:
 *     ?_AddAccountsButton@SettingsController@@AAEXXZ @ 0x1035F9A8 (-_AddAccountsButton@SettingsController@@AAEXXZ.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SG_NPAUHINSTANCE__@@IGPAPBGPAG@Z @ 0x101AA0CC (-FindAndSize@ResourceString@Internal@Windows@@SG_NPAUHINSTANCE__@@IGPAPBGPAG@Z.c)
 *     ?Create@SettingsButton@@SGJPBG0PAUIPopupBase@@PAUICommandInvoker@@PAVElement@DirectUI@@PAKPAPAV45@@Z @ 0x1035E7A0 (-Create@SettingsButton@@SGJPBG0PAUIPopupBase@@PAUICommandInvoker@@PAVElement@DirectUI@@PAKPAPAV4.c)
 */

int __userpurge CSettingsWidgetFactory::CreateSettingsButtonElement@<eax>(
        HINSTANCE a1@<ecx>,
        struct DirectUI::Element *a2,
        const unsigned __int16 *a3,
        struct DirectUI::Element **a4)
{
  const unsigned __int16 *v4; // edi
  int v5; // esi
  struct IPopupBase *v6; // ecx
  int v7; // eax
  const unsigned __int16 **v9; // [esp+0h] [ebp-20h]
  unsigned int *v10; // [esp+0h] [ebp-20h]
  unsigned __int16 *v11; // [esp+4h] [ebp-1Ch]
  struct DirectUI::Element **v12; // [esp+4h] [ebp-1Ch]
  _DWORD v13[3]; // [esp+Ch] [ebp-14h] BYREF
  unsigned int v14; // [esp+18h] [ebp-8h] BYREF
  unsigned __int16 v15; // [esp+1Ch] [ebp-4h] BYREF

  v4 = 0;
  memset(v13, 0, sizeof(v13));
  v5 = -2147467259;
  if ( Windows::Internal::ResourceString::FindAndSize(
         0x15FBu,
         (HMODULE)&_ImageBase,
         a1,
         (const WCHAR **)&v14,
         &v15,
         v9,
         v11) )
  {
    v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           v13,
           (unsigned __int16 *)v14,
           v15);
    v4 = (const unsigned __int16 *)v13[0];
    v5 = v7;
  }
  if ( v5 >= 0 )
    v5 = SettingsButton::Create(L"eSpecialApplicationButtonAccounts", v4, 0, 0, v6, v6, a2, v10, v12);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v13);
  return v5;
}
