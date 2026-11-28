/*
 * XREFs of ?AddProgressUI@AccountsSettingsUI@@QAEJPBG_N@Z @ 0x10360A7D
 * Callers:
 *     ?_ShowProgressUI@AccountsSettingsController@@AAEXXZ @ 0x10362E01 (-_ShowProgressUI@AccountsSettingsController@@AAEXXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPAUHINSTANCE__@@HZZ @ 0x101AA19D (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ?DUI_SetDescendentElementText@@YGJPAVElement@DirectUI@@PBG1PAUHINSTANCE__@@@Z @ 0x103CCD32 (-DUI_SetDescendentElementText@@YGJPAVElement@DirectUI@@PBG1PAUHINSTANCE__@@@Z.c)
 */

int __userpurge AccountsSettingsUI::AddProgressUI@<eax>(
        AccountsSettingsUI *this@<ecx>,
        const unsigned __int16 *a2@<ebx>,
        const unsigned __int16 *a3,
        bool a4)
{
  unsigned __int16 v5; // ax
  int v6; // esi
  HINSTANCE v8; // [esp+0h] [ebp-14h]
  struct DirectUI::Element *v9[3]; // [esp+8h] [ebp-Ch] BYREF

  v5 = StrToID(L"eApplicationPaneProgress");
  if ( !DirectUI::Element::FindDescendent(this, v5) )
    return -2147467259;
  memset(v9, 0, sizeof(v9));
  v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
         (int)v9,
         (HMODULE)&_ImageBase,
         a4 + 11403,
         a3);
  if ( v6 >= 0 )
    v6 = DUI_SetDescendentElementText(v9[0], 0, a2, v8);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v9);
  return v6;
}
