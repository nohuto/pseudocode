/*
 * XREFs of ?_GetConnectedServiceAccountData@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@KGJPAUIContactConnectedServiceAccount@345@W4ContactServiceActions@2345@PAU?$IMapView@PAUHSTRING__@@PAUIInspectable@@@Collections@Foundation@5@PAPAUHSTRING__@@33@Z @ 0x10227D0F
 * Callers:
 *     ?_CreateItemFromConnectedServiceAccount@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@MAEJPAUIContactConnectedServiceAccount@345@W4ContactServiceActions@2345@PAU?$IMapView@PAUHSTRING__@@PAUIInspectable@@@Collections@Foundation@5@PAUIContactPreferenceManager@2345@PAPAUIContactActionControlItem@2345@@Z @ 0x10227500 (-_CreateItemFromConnectedServiceAccount@ContactActionControlBase@Internal@Contacts@ApplicationMo.c)
 *     ?_CreateItemFromConnectedServiceAccount@PostContactActionControl@Internal@Contacts@ApplicationModel@Windows@@MAEJPAUIContactConnectedServiceAccount@345@W4ContactServiceActions@2345@PAU?$IMapView@PAUHSTRING__@@PAUIInspectable@@@Collections@Foundation@5@PAUIContactPreferenceManager@2345@PAPAUIContactActionControlItem@2345@@Z @ 0x10227600 (-_CreateItemFromConnectedServiceAccount@PostContactActionControl@Internal@Contacts@ApplicationMo.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ @ 0x100A6CB9 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$Set@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappers@WRL@Microsoft@@QAEJABV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x102185BE (--$Set@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappe.c)
 */

int __fastcall Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase::_GetConnectedServiceAccountData(
        int *a1,
        HSTRING a2,
        int a3,
        HSTRING *a4,
        HSTRING *a5,
        HSTRING *a6)
{
  int v7; // eax
  int v8; // esi
  unsigned __int16 *StringRawBuffer; // eax
  DWORD v10; // ecx
  int v11; // eax
  int v12; // esi
  HSTRING v13; // eax
  HSTRING v14; // ecx
  HSTRING v15; // ecx
  HSTRING v16; // ecx
  LPWSTR lpsz; // [esp+8h] [ebp-2Ch] BYREF
  DWORD v19; // [esp+Ch] [ebp-28h]
  int v20; // [esp+10h] [ebp-24h]
  int v21; // [esp+14h] [ebp-20h] BYREF
  HSTRING string; // [esp+18h] [ebp-1Ch] BYREF
  CHostExperienceManager *v23; // [esp+1Ch] [ebp-18h] BYREF
  HSTRING v24; // [esp+20h] [ebp-14h] BYREF
  HSTRING v25; // [esp+24h] [ebp-10h] BYREF
  int v26; // [esp+28h] [ebp-Ch] BYREF
  HSTRING v27; // [esp+2Ch] [ebp-8h] BYREF
  char v28; // [esp+33h] [ebp-1h] BYREF

  v24 = a2;
  *a4 = 0;
  *a5 = 0;
  *a6 = 0;
  WindowsDeleteString(0);
  v7 = *a1;
  string = 0;
  v8 = (*(int (__thiscall **)(_DWORD, int *, HSTRING *))(v7 + 32))(*(_DWORD *)(v7 + 32), a1, &string);
  if ( v8 >= 0 )
  {
    lpsz = 0;
    v19 = 0;
    v20 = 0;
    StringRawBuffer = (unsigned __int16 *)WindowsGetStringRawBuffer(string, 0);
    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           &lpsz,
           StringRawBuffer,
           0xFFFFFFFF);
    if ( v8 >= 0 )
    {
      v10 = v19;
      if ( v19 == -1 )
      {
        if ( lpsz )
          v10 = wcslen((const unsigned __int16 *)lpsz);
        else
          v10 = 0;
        v19 = v10;
      }
      CharLowerBuffW(lpsz, v10);
      v27 = 0;
      v8 = Microsoft::WRL::Wrappers::HString::Set<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
             &v27,
             (const WCHAR **)&lpsz,
             v21);
      if ( v8 >= 0 )
      {
        v28 = 0;
        v8 = (*(int (__thiscall **)(_DWORD, int, HSTRING, char *))(*(_DWORD *)a3 + 32))(
               *(_DWORD *)(*(_DWORD *)a3 + 32),
               a3,
               v27,
               &v28);
        if ( v8 >= 0 )
        {
          if ( v28 )
          {
            v23 = 0;
            Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v23);
            v8 = (*(int (__thiscall **)(_DWORD, int, HSTRING, CHostExperienceManager **))(*(_DWORD *)a3 + 24))(
                   *(_DWORD *)(*(_DWORD *)a3 + 24),
                   a3,
                   v27,
                   &v23);
            if ( v8 >= 0 )
            {
              v26 = 0;
              Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v26);
              v8 = (**(int (__thiscall ***)(_DWORD, CHostExperienceManager *, GUID *, int *))v23)(
                     **(_DWORD **)v23,
                     v23,
                     &_GUID_d703fff4_f2eb_4ee0_9178_42dacf97375f,
                     &v26);
              if ( v8 >= 0 )
              {
                v8 = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v26 + 32))(
                       *(_DWORD *)(*(_DWORD *)v26 + 32),
                       v26,
                       &v21);
                if ( v8 >= 0 && ((unsigned int)v24 & v21) != 0 )
                {
                  WindowsDeleteString(0);
                  v11 = *a1;
                  v24 = 0;
                  v8 = (*(int (__thiscall **)(_DWORD, int *, HSTRING *))(v11 + 24))(*(_DWORD *)(v11 + 24), a1, &v24);
                  if ( v8 >= 0 )
                  {
                    v12 = v26;
                    WindowsDeleteString(0);
                    v25 = 0;
                    v8 = (*(int (__thiscall **)(_DWORD, int, HSTRING *))(*(_DWORD *)v12 + 28))(
                           *(_DWORD *)(*(_DWORD *)v12 + 28),
                           v12,
                           &v25);
                    if ( v8 < 0 )
                    {
                      v13 = v25;
                    }
                    else
                    {
                      v13 = 0;
                      v14 = v27;
                      v27 = 0;
                      *a4 = v14;
                      v15 = v24;
                      v24 = 0;
                      *a5 = v15;
                      v16 = v25;
                      v25 = 0;
                      *a6 = v16;
                    }
                    WindowsDeleteString(v13);
                  }
                  WindowsDeleteString(v24);
                }
              }
              Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v26);
            }
            Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v23);
          }
        }
      }
      WindowsDeleteString(v27);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&lpsz);
  }
  WindowsDeleteString(string);
  return v8;
}
