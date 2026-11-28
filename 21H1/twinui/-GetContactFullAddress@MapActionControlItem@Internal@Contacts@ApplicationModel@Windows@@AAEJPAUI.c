/*
 * XREFs of ?GetContactFullAddress@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@AAEJPAUIContactAddress@345@PAPAUHSTRING__@@@Z @ 0x102214E1
 * Callers:
 *     ?RuntimeClassInitialize@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@QAEJPAUIContact2@345@PAUHSTRING__@@1PAUIContactAddress@345@PAUIShellItem@@PAUIContactPreferenceManager@2345@@Z @ 0x102223E4 (-RuntimeClassInitialize@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@QAEJPAU.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ??$Set@PBG@HString@Wrappers@WRL@Microsoft@@QAEJABQBGUDummy@Details@23@@Z @ 0x100A952B (--$Set@PBG@HString@Wrappers@WRL@Microsoft@@QAEJABQBGUDummy@Details@23@@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x100B6C30 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJP.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall Windows::ApplicationModel::Contacts::Internal::MapActionControlItem::GetContactFullAddress(
        Windows::ApplicationModel::Contacts::Internal::MapActionControlItem *this,
        struct Windows::ApplicationModel::Contacts::IContactAddress *a2,
        HSTRING *a3)
{
  HSTRING v3; // esi
  int v4; // edi
  int v5; // eax
  int v6; // eax
  int v7; // eax
  int v8; // eax
  PCWSTR v9; // ebx
  PCWSTR v10; // edi
  PCWSTR v11; // eax
  HSTRING v12; // eax
  int v14[3]; // [esp+Ch] [ebp-28h] BYREF
  int v15; // [esp+18h] [ebp-1Ch] BYREF
  HSTRING v16; // [esp+1Ch] [ebp-18h] BYREF
  HSTRING v17; // [esp+20h] [ebp-14h] BYREF
  HSTRING v18; // [esp+24h] [ebp-10h] BYREF
  HSTRING v19; // [esp+28h] [ebp-Ch] BYREF
  HSTRING string; // [esp+2Ch] [ebp-8h] BYREF
  HSTRING StringRawBuffer; // [esp+30h] [ebp-4h] BYREF

  v3 = 0;
  *a3 = 0;
  WindowsDeleteString(0);
  v16 = 0;
  v4 = (*(int (__thiscall **)(_DWORD, struct Windows::ApplicationModel::Contacts::IContactAddress *, HSTRING *))(*(_DWORD *)a2 + 24))(
         *(_DWORD *)(*(_DWORD *)a2 + 24),
         a2,
         &v16);
  if ( v4 >= 0 )
  {
    WindowsDeleteString(0);
    v5 = *(_DWORD *)a2;
    v17 = 0;
    v4 = (*(int (__thiscall **)(_DWORD, struct Windows::ApplicationModel::Contacts::IContactAddress *, HSTRING *))(v5 + 32))(
           *(_DWORD *)(v5 + 32),
           a2,
           &v17);
    if ( v4 >= 0 )
    {
      WindowsDeleteString(0);
      v6 = *(_DWORD *)a2;
      v18 = 0;
      v4 = (*(int (__thiscall **)(_DWORD, struct Windows::ApplicationModel::Contacts::IContactAddress *, HSTRING *))(v6 + 40))(
             *(_DWORD *)(v6 + 40),
             a2,
             &v18);
      if ( v4 >= 0 )
      {
        WindowsDeleteString(0);
        v7 = *(_DWORD *)a2;
        v19 = 0;
        v4 = (*(int (__thiscall **)(_DWORD, struct Windows::ApplicationModel::Contacts::IContactAddress *, HSTRING *))(v7 + 56))(
               *(_DWORD *)(v7 + 56),
               a2,
               &v19);
        if ( v4 >= 0 )
        {
          WindowsDeleteString(0);
          v8 = *(_DWORD *)a2;
          string = 0;
          v4 = (*(int (__thiscall **)(_DWORD, struct Windows::ApplicationModel::Contacts::IContactAddress *, HSTRING *))(v8 + 48))(
                 *(_DWORD *)(v8 + 48),
                 a2,
                 &string);
          if ( v4 >= 0 )
          {
            memset(v14, 0, sizeof(v14));
            StringRawBuffer = (HSTRING)WindowsGetStringRawBuffer(string, 0);
            v15 = (int)WindowsGetStringRawBuffer(v19, 0);
            v9 = WindowsGetStringRawBuffer(v18, 0);
            v10 = WindowsGetStringRawBuffer(v17, 0);
            v11 = WindowsGetStringRawBuffer(v16, 0);
            v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                   (int)v14,
                   (int)L"%s,%s,%s,%s,%s",
                   v11,
                   v10,
                   v9,
                   v15,
                   StringRawBuffer);
            if ( v4 >= 0 )
            {
              v15 = v14[0];
              StringRawBuffer = 0;
              v4 = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(
                     &StringRawBuffer,
                     (const WCHAR **)&v15,
                     v14[0]);
              if ( v4 < 0 )
              {
                v3 = StringRawBuffer;
              }
              else
              {
                v12 = StringRawBuffer;
                StringRawBuffer = 0;
                *a3 = v12;
              }
              WindowsDeleteString(v3);
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v14);
          }
          WindowsDeleteString(string);
        }
        WindowsDeleteString(v19);
      }
      WindowsDeleteString(v18);
    }
    WindowsDeleteString(v17);
  }
  WindowsDeleteString(v16);
  return v4;
}
