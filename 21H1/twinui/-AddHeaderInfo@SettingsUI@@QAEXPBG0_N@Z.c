/*
 * XREFs of ?AddHeaderInfo@SettingsUI@@QAEXPBG0_N@Z @ 0x1035DD52
 * Callers:
 *     ?_ShowAppCommands@SettingsController@@AAEX_N@Z @ 0x10360063 (-_ShowAppCommands@SettingsController@@AAEX_N@Z.c)
 *     ?_ShowSystemAppCommands@SettingsController@@AAEXXZ @ 0x1036022A (-_ShowSystemAppCommands@SettingsController@@AAEXXZ.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SG_NPAUHINSTANCE__@@IGPAPBGPAG@Z @ 0x101AA0CC (-FindAndSize@ResourceString@Internal@Windows@@SG_NPAUHINSTANCE__@@IGPAPBGPAG@Z.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPAUHINSTANCE__@@HZZ @ 0x101AA19D (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ?DUI_SetElementTextAndAccName@@YGJPAVElement@DirectUI@@PBGPAUHINSTANCE__@@@Z @ 0x103CCEAB (-DUI_SetElementTextAndAccName@@YGJPAVElement@DirectUI@@PBGPAUHINSTANCE__@@@Z.c)
 */

void __thiscall SettingsUI::AddHeaderInfo(
        SettingsUI *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        bool a4)
{
  unsigned __int16 v5; // ax
  unsigned __int16 v6; // ax
  struct DirectUI::Element *Descendent; // eax
  DirectUI::Element *v8; // edi
  unsigned __int16 v9; // ax
  DirectUI::Element *v10; // ebx
  HINSTANCE v11; // ecx
  int v12; // ebx
  const unsigned __int16 **v13; // [esp+0h] [ebp-20h]
  const unsigned __int16 *v14; // [esp+0h] [ebp-20h]
  const unsigned __int16 *v15; // [esp+0h] [ebp-20h]
  unsigned __int16 *v16; // [esp+4h] [ebp-1Ch]
  HINSTANCE v17; // [esp+4h] [ebp-1Ch]
  HINSTANCE v18; // [esp+4h] [ebp-1Ch]
  int v19; // [esp+Ch] [ebp-14h] BYREF
  int v20; // [esp+10h] [ebp-10h]
  int v21; // [esp+14h] [ebp-Ch]
  unsigned int v22; // [esp+18h] [ebp-8h] BYREF
  unsigned __int16 v23[2]; // [esp+1Ch] [ebp-4h] BYREF

  v5 = StrToID(L"eApplicationName");
  *(_DWORD *)v23 = DirectUI::Element::FindDescendent(this, v5);
  v6 = StrToID(L"eApplicationPublisher");
  Descendent = DirectUI::Element::FindDescendent(this, v6);
  v8 = Descendent;
  if ( *(_DWORD *)v23 && Descendent )
  {
    if ( a4 )
    {
      v9 = StrToID(L"eApplicationErrorText");
      v10 = DirectUI::Element::FindDescendent(this, v9);
      if ( v10 )
      {
        DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)v23, -3);
        DirectUI::Element::SetLayoutPos(v8, -3);
        v19 = 0;
        v20 = 0;
        v21 = 0;
        if ( Windows::Internal::ResourceString::FindAndSize(
               0x15FAu,
               (HMODULE)&_ImageBase,
               v11,
               (const WCHAR **)&v22,
               v23,
               v13,
               v16) )
        {
          if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 &v19,
                 (unsigned __int16 *)v22,
                 v23[0]) >= 0 )
          {
            DUI_SetElementTextAndAccName((struct DirectUI::Element *)&_ImageBase, v14, v17);
            DirectUI::Element::SetLayoutPos(v10, 1);
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v19);
      }
    }
    else
    {
      DUI_SetElementTextAndAccName(
        (struct DirectUI::Element *)&_ImageBase,
        (const unsigned __int16 *)v13,
        (HINSTANCE)v16);
      if ( !a3 )
        goto LABEL_13;
      v19 = 0;
      v20 = 0;
      v21 = 0;
      v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
              (int)&v19,
              (HMODULE)&_ImageBase,
              0x15B0u,
              a3);
      if ( v12 >= 0 )
        DUI_SetElementTextAndAccName((struct DirectUI::Element *)&_ImageBase, v15, v18);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v19);
      if ( v12 < 0 )
LABEL_13:
        DirectUI::Element::SetLayoutPos(v8, -3);
    }
  }
}
