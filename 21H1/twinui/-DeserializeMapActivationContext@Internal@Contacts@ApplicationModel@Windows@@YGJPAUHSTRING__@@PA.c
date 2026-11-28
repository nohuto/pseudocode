/*
 * XREFs of ?DeserializeMapActivationContext@Internal@Contacts@ApplicationModel@Windows@@YGJPAUHSTRING__@@PAPAUIContactAddress@234@@Z @ 0x10228673
 * Callers:
 *     ?ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YGJPAUIContact2@234@PAUHSTRING__@@1PAPAUIContactActionControlItem@1234@@Z @ 0x10220811 (-ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YGJPAUICont.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __ftol2 @ 0x10153DAB (__ftol2.c)
 *     ??$ActivateInstance@UIContactAddress@Contacts@ApplicationModel@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUIContactAddress@Contacts@ApplicationModel@1@@Z @ 0x1022859A (--$ActivateInstance@UIContactAddress@Contacts@ApplicationModel@Windows@@@Foundation@Windows@@YGJ.c)
 *     ?GetStringValue@JsonDeserializer@Internal@Contacts@ApplicationModel@Windows@@QAEJPAUHSTRING__@@PAPAU6@@Z @ 0x10228A51 (-GetStringValue@JsonDeserializer@Internal@Contacts@ApplicationModel@Windows@@QAEJPAUHSTRING__@@P.c)
 *     ?Initialize@JsonDeserializer@Internal@Contacts@ApplicationModel@Windows@@QAEJPAUHSTRING__@@@Z @ 0x10228A74 (-Initialize@JsonDeserializer@Internal@Contacts@ApplicationModel@Windows@@QAEJPAUHSTRING__@@@Z.c)
 */

int __fastcall Windows::ApplicationModel::Contacts::Internal::DeserializeMapActivationContext(HSTRING a1, int *a2)
{
  int StringValue; // esi
  int v4; // esi
  int v5; // eax
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  const unsigned __int16 *v14; // [esp+0h] [ebp-40h]
  const unsigned __int16 *v15; // [esp+0h] [ebp-40h]
  const unsigned __int16 *v16; // [esp+0h] [ebp-40h]
  const unsigned __int16 *v17; // [esp+0h] [ebp-40h]
  const unsigned __int16 *v18; // [esp+0h] [ebp-40h]
  const unsigned __int16 *v19; // [esp+0h] [ebp-40h]
  const unsigned __int16 *v20; // [esp+0h] [ebp-40h]
  unsigned __int16 **v21; // [esp+4h] [ebp-3Ch]
  unsigned __int16 **v22; // [esp+4h] [ebp-3Ch]
  unsigned __int16 **v23; // [esp+4h] [ebp-3Ch]
  unsigned __int16 **v24; // [esp+4h] [ebp-3Ch]
  unsigned __int16 **v25; // [esp+4h] [ebp-3Ch]
  unsigned __int16 **v26; // [esp+4h] [ebp-3Ch]
  unsigned __int16 **v27; // [esp+4h] [ebp-3Ch]
  int v28; // [esp+Ch] [ebp-34h] BYREF
  int v29; // [esp+10h] [ebp-30h] BYREF
  int v30; // [esp+14h] [ebp-2Ch] BYREF
  HSTRING string[3]; // [esp+18h] [ebp-28h] BYREF
  HSTRING_HEADER hstringHeader; // [esp+24h] [ebp-1Ch] BYREF
  int v33; // [esp+38h] [ebp-8h]

  v28 = 0;
  v29 = 0;
  *a2 = 0;
  StringValue = Windows::ApplicationModel::Contacts::Internal::JsonDeserializer::Initialize(
                  (Windows::ApplicationModel::Contacts::Internal::JsonDeserializer *)&v28,
                  a1);
  if ( StringValue >= 0 )
  {
    v30 = 0;
    v33 = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.ApplicationModel.Contacts.ContactAddress",
      0x31u,
      0x30u);
    v4 = v33;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v30);
    StringValue = Windows::Foundation::ActivateInstance<Windows::ApplicationModel::Contacts::IContactAddress>(
                    &v30,
                    v4,
                    (int)a2);
    if ( StringValue >= 0 )
    {
      WindowsDeleteString(0);
      string[1] = 0;
      v5 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
             &hstringHeader,
             (PCWSTR *)off_10024D40,
             0,
             v14,
             v21);
      StringValue = Windows::ApplicationModel::Contacts::Internal::JsonDeserializer::GetStringValue(
                      (Windows::ApplicationModel::Contacts::Internal::JsonDeserializer *)&v28,
                      *(HSTRING *)(v5 + 20),
                      &string[1]);
      if ( StringValue >= 0 )
        StringValue = (*(int (__thiscall **)(_DWORD, int, HSTRING))(*(_DWORD *)v30 + 28))(
                        *(_DWORD *)(*(_DWORD *)v30 + 28),
                        v30,
                        string[1]);
      WindowsDeleteString(string[1]);
      if ( StringValue >= 0 )
      {
        WindowsDeleteString(0);
        string[1] = 0;
        v6 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
               &hstringHeader,
               (PCWSTR *)off_10024D44,
               0,
               v15,
               v22);
        StringValue = Windows::ApplicationModel::Contacts::Internal::JsonDeserializer::GetStringValue(
                        (Windows::ApplicationModel::Contacts::Internal::JsonDeserializer *)&v28,
                        *(HSTRING *)(v6 + 20),
                        &string[1]);
        if ( StringValue >= 0 )
          StringValue = (*(int (__thiscall **)(_DWORD, int, HSTRING))(*(_DWORD *)v30 + 36))(
                          *(_DWORD *)(*(_DWORD *)v30 + 36),
                          v30,
                          string[1]);
        WindowsDeleteString(string[1]);
        if ( StringValue >= 0 )
        {
          WindowsDeleteString(0);
          string[1] = 0;
          v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                 &hstringHeader,
                 (PCWSTR *)off_10024D48,
                 0,
                 v16,
                 v23);
          StringValue = Windows::ApplicationModel::Contacts::Internal::JsonDeserializer::GetStringValue(
                          (Windows::ApplicationModel::Contacts::Internal::JsonDeserializer *)&v28,
                          *(HSTRING *)(v7 + 20),
                          &string[1]);
          if ( StringValue >= 0 )
            StringValue = (*(int (__thiscall **)(_DWORD, int, HSTRING))(*(_DWORD *)v30 + 44))(
                            *(_DWORD *)(*(_DWORD *)v30 + 44),
                            v30,
                            string[1]);
          WindowsDeleteString(string[1]);
          if ( StringValue >= 0 )
          {
            WindowsDeleteString(0);
            string[1] = 0;
            v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                   &hstringHeader,
                   (PCWSTR *)off_10024D2C,
                   0,
                   v17,
                   v24);
            StringValue = Windows::ApplicationModel::Contacts::Internal::JsonDeserializer::GetStringValue(
                            (Windows::ApplicationModel::Contacts::Internal::JsonDeserializer *)&v28,
                            *(HSTRING *)(v8 + 20),
                            &string[1]);
            if ( StringValue >= 0 )
              StringValue = (*(int (__thiscall **)(_DWORD, int, HSTRING))(*(_DWORD *)v30 + 52))(
                              *(_DWORD *)(*(_DWORD *)v30 + 52),
                              v30,
                              string[1]);
            WindowsDeleteString(string[1]);
            if ( StringValue >= 0 )
            {
              WindowsDeleteString(0);
              string[1] = 0;
              v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                     &hstringHeader,
                     (PCWSTR *)off_10024D30,
                     0,
                     v18,
                     v25);
              StringValue = Windows::ApplicationModel::Contacts::Internal::JsonDeserializer::GetStringValue(
                              (Windows::ApplicationModel::Contacts::Internal::JsonDeserializer *)&v28,
                              *(HSTRING *)(v9 + 20),
                              &string[1]);
              if ( StringValue >= 0 )
                StringValue = (*(int (__thiscall **)(_DWORD, int, HSTRING))(*(_DWORD *)v30 + 60))(
                                *(_DWORD *)(*(_DWORD *)v30 + 60),
                                v30,
                                string[1]);
              WindowsDeleteString(string[1]);
              if ( StringValue >= 0 )
              {
                v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                        &hstringHeader,
                        (PCWSTR *)off_10024D34,
                        (const unsigned __int16 *)string[1],
                        v19,
                        v26);
                StringValue = (*(int (__thiscall **)(_DWORD, int, _DWORD, HSTRING *))(*(_DWORD *)v28 + 44))(
                                *(_DWORD *)(*(_DWORD *)v28 + 44),
                                v28,
                                *(_DWORD *)(v10 + 20),
                                string);
                if ( StringValue >= 0 )
                {
                  StringValue = (*(int (__fastcall **)(_DWORD, _DWORD, int, _DWORD))(*(_DWORD *)v30 + 68))(
                                  *(_DWORD *)(*(_DWORD *)v30 + 68),
                                  (unsigned __int64)*(double *)string >> 32,
                                  v30,
                                  (unsigned __int64)*(double *)string);
                  if ( StringValue >= 0 )
                  {
                    WindowsDeleteString(0);
                    string[1] = 0;
                    v11 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                            &hstringHeader,
                            (PCWSTR *)off_10024D38,
                            0,
                            v20,
                            v27);
                    StringValue = Windows::ApplicationModel::Contacts::Internal::JsonDeserializer::GetStringValue(
                                    (Windows::ApplicationModel::Contacts::Internal::JsonDeserializer *)&v28,
                                    *(HSTRING *)(v11 + 20),
                                    &string[1]);
                    if ( StringValue >= 0 )
                      StringValue = (*(int (__thiscall **)(_DWORD, int, HSTRING))(*(_DWORD *)v30 + 76))(
                                      *(_DWORD *)(*(_DWORD *)v30 + 76),
                                      v30,
                                      string[1]);
                    WindowsDeleteString(string[1]);
                    if ( StringValue >= 0 )
                    {
                      v12 = v30;
                      v30 = 0;
                      *a2 = v12;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v30);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v29);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v28);
  return StringValue;
}
