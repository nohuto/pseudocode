/*
 * XREFs of ?AddProgressUI@SettingsUI@@QAEJPBG@Z @ 0x1035DEA4
 * Callers:
 *     ?_ShowProgressUI@SettingsController@@AAEXXZ @ 0x1036016E (-_ShowProgressUI@SettingsController@@AAEXXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPAUHINSTANCE__@@HZZ @ 0x101AA19D (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ?DUI_SetDescendentElementText@@YGJPAVElement@DirectUI@@PBG1PAUHINSTANCE__@@@Z @ 0x103CCD32 (-DUI_SetDescendentElementText@@YGJPAVElement@DirectUI@@PBG1PAUHINSTANCE__@@@Z.c)
 */

int __userpurge SettingsUI::AddProgressUI@<eax>(
        SettingsUI *this@<ecx>,
        const unsigned __int16 *a2@<ebx>,
        const unsigned __int16 *a3)
{
  unsigned __int16 v4; // ax
  int v5; // esi
  HINSTANCE v7; // [esp+0h] [ebp-14h]
  struct DirectUI::Element *v8[3]; // [esp+8h] [ebp-Ch] BYREF

  v4 = StrToID(L"eApplicationPaneProgress");
  if ( !DirectUI::Element::FindDescendent(this, v4) )
    return -2147467259;
  memset(v8, 0, sizeof(v8));
  v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
         (int)v8,
         (HMODULE)&_ImageBase,
         0x15F9u,
         a3);
  if ( v5 >= 0 )
    v5 = DUI_SetDescendentElementText(v8[0], 0, a2, v7);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v8);
  return v5;
}
