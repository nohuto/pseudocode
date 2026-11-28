/*
 * XREFs of ?SerializeMapActivationContext@Internal@Contacts@ApplicationModel@Windows@@YGJPAUIContactActivatedEventArgs@Activation@34@PAPAUHSTRING__@@@Z @ 0x10228DD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?Initialize@JsonSerializer@Internal@Contacts@ApplicationModel@Windows@@QAEJXZ @ 0x10228B28 (-Initialize@JsonSerializer@Internal@Contacts@ApplicationModel@Windows@@QAEJXZ.c)
 *     ?SetNumberValue@JsonSerializer@Internal@Contacts@ApplicationModel@Windows@@QAEJPAUHSTRING__@@N@Z @ 0x1022945B (-SetNumberValue@JsonSerializer@Internal@Contacts@ApplicationModel@Windows@@QAEJPAUHSTRING__@@N@Z.c)
 *     ?SetStringValue@JsonSerializer@Internal@Contacts@ApplicationModel@Windows@@QAEJPAUHSTRING__@@0@Z @ 0x102294C1 (-SetStringValue@JsonSerializer@Internal@Contacts@ApplicationModel@Windows@@QAEJPAUHSTRING__@@0@Z.c)
 *     ?Stringify@JsonSerializer@Internal@Contacts@ApplicationModel@Windows@@QAEJPAPAUHSTRING__@@@Z @ 0x10229522 (-Stringify@JsonSerializer@Internal@Contacts@ApplicationModel@Windows@@QAEJPAPAUHSTRING__@@@Z.c)
 */

int __stdcall Windows::ApplicationModel::Contacts::Internal::SerializeMapActivationContext(
        Windows::ApplicationModel::Contacts::Internal *this,
        HSTRING *a2,
        HSTRING *a3)
{
  int v3; // esi
  int v4; // esi
  int v5; // esi
  HSTRING v6; // esi
  int v7; // eax
  int v8; // esi
  HSTRING v9; // esi
  int v10; // eax
  int v11; // esi
  HSTRING v12; // esi
  int v13; // eax
  int v14; // esi
  HSTRING v15; // esi
  int v16; // eax
  int v17; // esi
  HSTRING v18; // esi
  int v19; // eax
  HSTRING v20; // eax
  int v21; // esi
  HSTRING v22; // esi
  int v23; // eax
  const unsigned __int16 *v25; // [esp+4Ch] [ebp-F0h]
  const unsigned __int16 *v26; // [esp+4Ch] [ebp-F0h]
  unsigned __int16 **v27; // [esp+50h] [ebp-ECh]
  unsigned __int16 **v28; // [esp+50h] [ebp-ECh]
  int StackCookie; // [esp+58h] [ebp-E4h] BYREF
  const unsigned __int16 *StackCookie_4; // [esp+5Ch] [ebp-E0h] BYREF
  int v31; // [esp+60h] [ebp-DCh] BYREF
  int v32; // [esp+64h] [ebp-D8h] BYREF
  int v33; // [esp+68h] [ebp-D4h] BYREF
  HSTRING string; // [esp+6Ch] [ebp-D0h] BYREF
  HSTRING v35; // [esp+70h] [ebp-CCh] BYREF
  HSTRING v36; // [esp+74h] [ebp-C8h] BYREF
  HSTRING v37; // [esp+78h] [ebp-C4h] BYREF
  HSTRING v38; // [esp+7Ch] [ebp-C0h] BYREF
  HSTRING v39; // [esp+80h] [ebp-BCh] BYREF
  double v40; // [esp+84h] [ebp-B8h]
  HSTRING_HEADER v41; // [esp+90h] [ebp-ACh] BYREF
  HSTRING_HEADER v42; // [esp+A8h] [ebp-94h] BYREF
  HSTRING_HEADER v43; // [esp+C0h] [ebp-7Ch] BYREF
  HSTRING_HEADER v44; // [esp+D8h] [ebp-64h] BYREF
  HSTRING_HEADER v45; // [esp+F0h] [ebp-4Ch] BYREF
  HSTRING_HEADER v46; // [esp+108h] [ebp-34h] BYREF
  HSTRING_HEADER v47; // [esp+120h] [ebp-1Ch] BYREF

  *a2 = 0;
  v31 = 0;
  v32 = 0;
  v3 = Windows::ApplicationModel::Contacts::Internal::JsonSerializer::Initialize((Windows::ApplicationModel::Contacts::Internal::JsonSerializer *)&v31);
  if ( v3 >= 0 )
  {
    v33 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v33);
    v3 = (**(int (__thiscall ***)(_DWORD, Windows::ApplicationModel::Contacts::Internal *, GUID *, int *))this)(
           **(_DWORD **)this,
           this,
           &_GUID_b32bf870_eee7_4ad2_aaf1_a87effcf00a4,
           &v33);
    if ( v3 >= 0 )
    {
      v4 = v33;
      StackCookie = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&StackCookie);
      v3 = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v4 + 24))(
             *(_DWORD *)(*(_DWORD *)v4 + 24),
             v4,
             &StackCookie);
      if ( v3 >= 0 )
      {
        v5 = StackCookie;
        WindowsDeleteString(0);
        string = 0;
        v3 = (*(int (__thiscall **)(_DWORD, int, HSTRING *))(*(_DWORD *)v5 + 24))(
               *(_DWORD *)(*(_DWORD *)v5 + 24),
               v5,
               &string);
        if ( v3 >= 0 )
        {
          v6 = string;
          v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                 &v41,
                 (PCWSTR *)off_10024D40,
                 StackCookie_4,
                 v25,
                 v27);
          v3 = Windows::ApplicationModel::Contacts::Internal::JsonSerializer::SetStringValue(
                 (Windows::ApplicationModel::Contacts::Internal::JsonSerializer *)&v31,
                 *(HSTRING *)(v7 + 20),
                 v6);
        }
        WindowsDeleteString(string);
        if ( v3 >= 0 )
        {
          v8 = StackCookie;
          WindowsDeleteString(0);
          v35 = 0;
          v3 = (*(int (__thiscall **)(_DWORD, int, HSTRING *))(*(_DWORD *)v8 + 32))(
                 *(_DWORD *)(*(_DWORD *)v8 + 32),
                 v8,
                 &v35);
          if ( v3 >= 0 )
          {
            v9 = v35;
            v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                    &v42,
                    (PCWSTR *)off_10024D44,
                    StackCookie_4,
                    v25,
                    v27);
            v3 = Windows::ApplicationModel::Contacts::Internal::JsonSerializer::SetStringValue(
                   (Windows::ApplicationModel::Contacts::Internal::JsonSerializer *)&v31,
                   *(HSTRING *)(v10 + 20),
                   v9);
          }
          WindowsDeleteString(v35);
          if ( v3 >= 0 )
          {
            v11 = StackCookie;
            WindowsDeleteString(0);
            v36 = 0;
            v3 = (*(int (__thiscall **)(_DWORD, int, HSTRING *))(*(_DWORD *)v11 + 40))(
                   *(_DWORD *)(*(_DWORD *)v11 + 40),
                   v11,
                   &v36);
            if ( v3 >= 0 )
            {
              v12 = v36;
              v13 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                      &v43,
                      (PCWSTR *)off_10024D48,
                      StackCookie_4,
                      v25,
                      v27);
              v3 = Windows::ApplicationModel::Contacts::Internal::JsonSerializer::SetStringValue(
                     (Windows::ApplicationModel::Contacts::Internal::JsonSerializer *)&v31,
                     *(HSTRING *)(v13 + 20),
                     v12);
            }
            WindowsDeleteString(v36);
            if ( v3 >= 0 )
            {
              v14 = StackCookie;
              WindowsDeleteString(0);
              v37 = 0;
              v3 = (*(int (__thiscall **)(_DWORD, int, HSTRING *))(*(_DWORD *)v14 + 48))(
                     *(_DWORD *)(*(_DWORD *)v14 + 48),
                     v14,
                     &v37);
              if ( v3 >= 0 )
              {
                v15 = v37;
                v16 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                        &v44,
                        (PCWSTR *)off_10024D2C,
                        StackCookie_4,
                        v25,
                        v27);
                v3 = Windows::ApplicationModel::Contacts::Internal::JsonSerializer::SetStringValue(
                       (Windows::ApplicationModel::Contacts::Internal::JsonSerializer *)&v31,
                       *(HSTRING *)(v16 + 20),
                       v15);
              }
              WindowsDeleteString(v37);
              if ( v3 >= 0 )
              {
                v17 = StackCookie;
                WindowsDeleteString(0);
                v38 = 0;
                v3 = (*(int (__thiscall **)(_DWORD, int, HSTRING *))(*(_DWORD *)v17 + 56))(
                       *(_DWORD *)(*(_DWORD *)v17 + 56),
                       v17,
                       &v38);
                if ( v3 >= 0 )
                {
                  v18 = v38;
                  v19 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                          &v45,
                          (PCWSTR *)off_10024D30,
                          StackCookie_4,
                          v25,
                          v27);
                  v3 = Windows::ApplicationModel::Contacts::Internal::JsonSerializer::SetStringValue(
                         (Windows::ApplicationModel::Contacts::Internal::JsonSerializer *)&v31,
                         *(HSTRING *)(v19 + 20),
                         v18);
                }
                WindowsDeleteString(v38);
                if ( v3 >= 0 )
                {
                  v3 = (*(int (__thiscall **)(_DWORD, int, const unsigned __int16 **))(*(_DWORD *)StackCookie + 64))(
                         *(_DWORD *)(*(_DWORD *)StackCookie + 64),
                         StackCookie,
                         &StackCookie_4);
                  if ( v3 >= 0 )
                  {
                    v20 = *(HSTRING *)(Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                                         &v46,
                                         (PCWSTR *)off_10024D34,
                                         StackCookie_4,
                                         v25,
                                         v27)
                                     + 20);
                    v40 = (double)(int)StackCookie_4;
                    v3 = Windows::ApplicationModel::Contacts::Internal::JsonSerializer::SetNumberValue(
                           (Windows::ApplicationModel::Contacts::Internal::JsonSerializer *)&v31,
                           v20,
                           v40);
                    if ( v3 >= 0 )
                    {
                      v21 = StackCookie;
                      WindowsDeleteString(0);
                      v39 = 0;
                      v3 = (*(int (__thiscall **)(_DWORD, int, HSTRING *))(*(_DWORD *)v21 + 72))(
                             *(_DWORD *)(*(_DWORD *)v21 + 72),
                             v21,
                             &v39);
                      if ( v3 >= 0 )
                      {
                        v22 = v39;
                        v23 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                                &v47,
                                (PCWSTR *)off_10024D38,
                                StackCookie_4,
                                v26,
                                v28);
                        v3 = Windows::ApplicationModel::Contacts::Internal::JsonSerializer::SetStringValue(
                               (Windows::ApplicationModel::Contacts::Internal::JsonSerializer *)&v31,
                               *(HSTRING *)(v23 + 20),
                               v22);
                      }
                      WindowsDeleteString(v39);
                      if ( v3 >= 0 )
                        v3 = Windows::ApplicationModel::Contacts::Internal::JsonSerializer::Stringify(
                               (Windows::ApplicationModel::Contacts::Internal::JsonSerializer *)&v31,
                               a2);
                    }
                  }
                }
              }
            }
          }
        }
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&StackCookie);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v33);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v32);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v31);
  return v3;
}
