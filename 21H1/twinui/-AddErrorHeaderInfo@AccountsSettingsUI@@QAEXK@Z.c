/*
 * XREFs of ?AddErrorHeaderInfo@AccountsSettingsUI@@QAEXK@Z @ 0x103609F2
 * Callers:
 *     ?_ShowAppAccountSettings@AccountsSettingsController@@AAEX_N@Z @ 0x10362CB9 (-_ShowAppAccountSettings@AccountsSettingsController@@AAEX_N@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SG_NPAUHINSTANCE__@@IGPAPBGPAG@Z @ 0x101AA0CC (-FindAndSize@ResourceString@Internal@Windows@@SG_NPAUHINSTANCE__@@IGPAPBGPAG@Z.c)
 *     ?DUI_SetElementTextAndAccName@@YGJPAVElement@DirectUI@@PBGPAUHINSTANCE__@@@Z @ 0x103CCEAB (-DUI_SetElementTextAndAccName@@YGJPAVElement@DirectUI@@PBGPAUHINSTANCE__@@@Z.c)
 */

void __userpurge AccountsSettingsUI::AddErrorHeaderInfo(
        AccountsSettingsUI *this@<ecx>,
        const unsigned __int16 **a2@<edi>,
        unsigned int a3)
{
  unsigned __int16 v4; // ax
  HINSTANCE v5; // ecx
  DirectUI::Element *Descendent; // esi
  const unsigned __int16 *v7; // [esp-4h] [ebp-1Ch]
  unsigned __int16 *v8; // [esp+0h] [ebp-18h]
  HINSTANCE v9; // [esp+0h] [ebp-18h]
  unsigned int v10[3]; // [esp+4h] [ebp-14h] BYREF
  unsigned int v11; // [esp+10h] [ebp-8h] BYREF
  unsigned __int16 v12; // [esp+14h] [ebp-4h] BYREF

  v4 = StrToID(L"eApplicationErrorText");
  Descendent = DirectUI::Element::FindDescendent(this, v4);
  if ( Descendent )
  {
    memset(v10, 0, sizeof(v10));
    if ( Windows::Internal::ResourceString::FindAndSize(
           a3,
           (HMODULE)&_ImageBase,
           v5,
           (const WCHAR **)&v11,
           &v12,
           a2,
           v8)
      && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           v10,
           (unsigned __int16 *)v11,
           v12) >= 0
      && DUI_SetElementTextAndAccName((struct DirectUI::Element *)&_ImageBase, v7, v9) >= 0 )
    {
      DirectUI::Element::SetLayoutPos(Descendent, 1);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v10);
  }
}
