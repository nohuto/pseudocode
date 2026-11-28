/*
 * XREFs of ?Initialize@PermissionsToggleController@@IAEJPAVElement@DirectUI@@PAUIBooleanSetting@@PAUISettingsProvider@@@Z @ 0x10401878
 * Callers:
 *     ?Attach@PermissionsToggleController@@SGJPAVElement@DirectUI@@PAUIBooleanSetting@@PAUISettingsProvider@@@Z @ 0x104017FC (-Attach@PermissionsToggleController@@SGJPAVElement@DirectUI@@PAUIBooleanSetting@@PAUISettingsPro.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??4?$ComPtr@UID2D1DeviceContext@@@WRL@Microsoft@@QAEAAV012@PAUID2D1DeviceContext@@@Z @ 0x100D5E16 (--4-$ComPtr@UID2D1DeviceContext@@@WRL@Microsoft@@QAEAAV012@PAUID2D1DeviceContext@@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$element_cast@VRichText@DirectUI@@@@YGPAVRichText@DirectUI@@PAVElement@1@@Z @ 0x102838F0 (--$element_cast@VRichText@DirectUI@@@@YGPAVRichText@DirectUI@@PAVElement@1@@Z.c)
 *     ??$IsSubclassOf@VTouchSwitch@DirectUI@@@@YGHPAVElement@DirectUI@@@Z @ 0x104017C2 (--$IsSubclassOf@VTouchSwitch@DirectUI@@@@YGHPAVElement@DirectUI@@@Z.c)
 *     ?_ShowErrorText@PermissionsToggleController@@IAEXPBG@Z @ 0x10401C8B (-_ShowErrorText@PermissionsToggleController@@IAEXPBG@Z.c)
 */

int __thiscall PermissionsToggleController::Initialize(
        PermissionsToggleController *this,
        struct DirectUI::Element *a2,
        struct IBooleanSetting *a3,
        struct ISettingsProvider *a4)
{
  _DWORD *v5; // ebx
  unsigned __int16 v6; // ax
  struct DirectUI::Element *Descendent; // eax
  struct DirectUI::Element *v8; // esi
  unsigned __int16 v9; // ax
  struct DirectUI::Element *v10; // eax
  void *v11; // eax
  int v12; // esi
  int v13; // esi
  int v14; // esi
  int v15; // esi
  char v17[4]; // [esp+Ch] [ebp-234h] BYREF
  const unsigned __int16 *v18; // [esp+10h] [ebp-230h] BYREF
  int v19; // [esp+14h] [ebp-22Ch]
  int v20; // [esp+18h] [ebp-228h]
  const unsigned __int16 *v21; // [esp+1Ch] [ebp-224h] BYREF
  int v22; // [esp+20h] [ebp-220h]
  int v23; // [esp+24h] [ebp-21Ch]
  unsigned __int16 *v24; // [esp+28h] [ebp-218h] BYREF
  int v25; // [esp+2Ch] [ebp-214h]
  int v26; // [esp+30h] [ebp-210h]
  struct DirectUI::Element *v27; // [esp+34h] [ebp-20Ch] BYREF
  DirectUI::Element *v28; // [esp+38h] [ebp-208h] BYREF
  WCHAR Buffer[128]; // [esp+3Ch] [ebp-204h] BYREF
  WCHAR v30[128]; // [esp+13Ch] [ebp-104h] BYREF

  v28 = a2;
  v5 = (_DWORD *)((char *)this + 4);
  Microsoft::WRL::ComPtr<ID2D1DeviceContext>::operator=((int *)this + 1, (int)a3);
  Microsoft::WRL::ComPtr<ID2D1DeviceContext>::operator=((int *)this + 2, (int)a4);
  v6 = StrToID(L"eToggleSetting");
  Descendent = DirectUI::Element::FindDescendent(a2, v6);
  v8 = 0;
  v27 = Descendent;
  if ( Descendent && IsSubclassOf<DirectUI::TouchSwitch>(Descendent) )
    v8 = v27;
  *((_DWORD *)this + 3) = v8;
  if ( !v8 )
    return -2147467259;
  v9 = StrToID(L"eToggleError");
  v10 = DirectUI::Element::FindDescendent(v28, v9);
  v11 = element_cast<DirectUI::RichText>(v10);
  *((_DWORD *)this + 4) = v11;
  if ( !v11 )
    return -2147467259;
  v13 = *v5;
  v18 = 0;
  v19 = 0;
  v20 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v18);
  v19 = -1;
  v20 = -1;
  if ( (*(int (__thiscall **)(_DWORD, int, const unsigned __int16 **))(*(_DWORD *)v13 + 16))(
         *(_DWORD *)(*(_DWORD *)v13 + 16),
         v13,
         &v18) >= 0 )
    DirectUI::TouchSwitch::SetToggleSwitchText(*((DirectUI::TouchSwitch **)this + 3), v18);
  LoadStringW((HINSTANCE)&_ImageBase, 0x1597u, Buffer, 128);
  LoadStringW((HINSTANCE)&_ImageBase, 0x1598u, v30, 128);
  DirectUI::TouchSwitch::SetOnOffText(
    *((DirectUI::TouchSwitch **)this + 3),
    (const unsigned __int16 *)Buffer,
    (const unsigned __int16 *)v30);
  v14 = *v5;
  v21 = 0;
  v22 = 0;
  v23 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v21);
  v22 = -1;
  v23 = -1;
  if ( (*(int (__thiscall **)(_DWORD, int, const unsigned __int16 **))(*(_DWORD *)v14 + 24))(
         *(_DWORD *)(*(_DWORD *)v14 + 24),
         v14,
         &v21) >= 0 )
    DirectUI::Element::SetAccName(*((DirectUI::Element **)this + 3), v21);
  if ( (*(int (__thiscall **)(_DWORD, _DWORD, struct DirectUI::Element **))(*(_DWORD *)*v5 + 48))(
         *(_DWORD *)(*(_DWORD *)*v5 + 48),
         *v5,
         &v27) >= 0 )
    DirectUI::TouchSwitch::SetToggleValue(*((DirectUI::TouchSwitch **)this + 3), v27 != 0);
  if ( (*(int (__thiscall **)(_DWORD, _DWORD, DirectUI::Element **, char *))(*(_DWORD *)*v5 + 28))(
         *(_DWORD *)(*(_DWORD *)*v5 + 28),
         *v5,
         &v28,
         v17) >= 0 )
    DirectUI::Element::SetEnabled(*((DirectUI::Element **)this + 3), v28 == (DirectUI::Element *)1);
  v15 = *v5;
  v24 = 0;
  v25 = 0;
  v26 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v24);
  v25 = -1;
  v26 = -1;
  if ( (*(int (__thiscall **)(_DWORD, int, unsigned __int16 **))(*(_DWORD *)v15 + 36))(
         *(_DWORD *)(*(_DWORD *)v15 + 36),
         v15,
         &v24) >= 0 )
    PermissionsToggleController::_ShowErrorText(this, v24);
  v12 = DirectUI::Element::AddListener(*((DirectUI::Element **)this + 3), this);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v24);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v21);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v18);
  return v12;
}
