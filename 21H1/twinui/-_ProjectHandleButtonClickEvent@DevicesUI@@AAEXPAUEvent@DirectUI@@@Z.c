/*
 * XREFs of ?_ProjectHandleButtonClickEvent@DevicesUI@@AAEXPAUEvent@DirectUI@@@Z @ 0x1040412D
 * Callers:
 *     ?_HandleButtonClickEvent@DevicesUI@@AAEXPAUEvent@DirectUI@@@Z @ 0x10403377 (-_HandleButtonClickEvent@DevicesUI@@AAEXPAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100ACE5B (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SG_NPAUHINSTANCE__@@IGPAPBGPAG@Z @ 0x101AA0CC (-FindAndSize@ResourceString@Internal@Windows@@SG_NPAUHINSTANCE__@@IGPAPBGPAG@Z.c)
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x1021DD2A (-_Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?LaunchDisplaySwitchUI@@YGJPAUIPopupBase@@PBG_N@Z @ 0x1036FDF7 (-LaunchDisplaySwitchUI@@YGJPAUIPopupBase@@PBG_N@Z.c)
 */

void __userpurge DevicesUI::_ProjectHandleButtonClickEvent(
        DevicesUI *this@<ecx>,
        const unsigned __int16 **a2@<esi>,
        DirectUI::Element **a3)
{
  unsigned __int16 ID; // si
  HINSTANCE v5; // ecx
  int v6; // esi
  const unsigned __int16 *v8; // [esp-4h] [ebp-20h]
  unsigned __int16 *v9; // [esp+0h] [ebp-1Ch]
  bool v10; // [esp+0h] [ebp-1Ch]
  _DWORD v11[3]; // [esp+8h] [ebp-14h] BYREF
  unsigned int v12; // [esp+14h] [ebp-8h] BYREF
  unsigned __int16 v13; // [esp+18h] [ebp-4h] BYREF

  if ( DirectUI::Element::GetID(*a3) )
  {
    ID = DirectUI::Element::GetID(*a3);
    if ( ID == (unsigned __int16)StrToID(L"secondscreen") )
    {
      v6 = 0;
      memset(v11, 0, sizeof(v11));
      if ( Windows::Internal::ResourceString::FindAndSize(
             0x256Eu,
             (HMODULE)&_ImageBase,
             v5,
             (const WCHAR **)&v12,
             &v13,
             a2,
             v9) )
      {
        Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
          v11,
          (unsigned __int16 *)v12,
          (unsigned int *)v13);
        v6 = v11[0];
      }
      LaunchDisplaySwitchUI(v6, *((_DWORD *)this + 37), (struct IPopupBase *)1, v8, v10);
      *((_BYTE *)a3 + 8) = 1;
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((int)v11);
    }
  }
}
