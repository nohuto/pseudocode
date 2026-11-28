/*
 * XREFs of ?_CopyContactNameAndThumbnail@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@KGJPAUIContact2@345@0@Z @ 0x10227065
 * Callers:
 *     ?_CreateItemFromConnectedServiceAccount@PostContactActionControl@Internal@Contacts@ApplicationModel@Windows@@MAEJPAUIContactConnectedServiceAccount@345@W4ContactServiceActions@2345@PAU?$IMapView@PAUHSTRING__@@PAUIInspectable@@@Collections@Foundation@5@PAUIContactPreferenceManager@2345@PAPAUIContactActionControlItem@2345@@Z @ 0x10227600 (-_CreateItemFromConnectedServiceAccount@PostContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?_InitializeContactForAction@MessageContactActionControl@Internal@Contacts@ApplicationModel@Windows@@MAEJPAUIContact2@345@@Z @ 0x10228030 (-_InitializeContactForAction@MessageContactActionControl@Internal@Contacts@ApplicationModel@Wind.c)
 *     ?_InitializeContactForAction@EmailContactActionControl@Internal@Contacts@ApplicationModel@Windows@@MAEJPAUIContact2@345@@Z @ 0x102280B0 (-_InitializeContactForAction@EmailContactActionControl@Internal@Contacts@ApplicationModel@Window.c)
 *     ?_InitializeContactForAction@MapContactActionControl@Internal@Contacts@ApplicationModel@Windows@@MAEJPAUIContact2@345@@Z @ 0x102281B0 (-_InitializeContactForAction@MapContactActionControl@Internal@Contacts@ApplicationModel@Windows@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __fastcall Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase::_CopyContactNameAndThumbnail(
        HSTRING a1,
        _DWORD **a2)
{
  int v4; // edi
  int v5; // esi
  int v6; // esi
  int v7; // esi
  int v8; // esi
  int v9; // esi
  int v10; // esi
  int v11; // esi
  int v12; // esi
  HSTRING v14; // [esp+Ch] [ebp-14h] BYREF
  HSTRING string; // [esp+10h] [ebp-10h] BYREF
  int v16; // [esp+14h] [ebp-Ch] BYREF
  int v17; // [esp+18h] [ebp-8h] BYREF
  int v18; // [esp+1Ch] [ebp-4h] BYREF

  v16 = 0;
  v14 = a1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v16);
  v4 = (**(int (__thiscall ***)(_DWORD, HSTRING, GUID *, int *))a1)(
         **(_DWORD **)a1,
         a1,
         &_GUID_ec0072f3_2118_4049_9ebc_17f0ab692b64,
         &v16);
  if ( v4 >= 0 )
  {
    v18 = 0;
    v5 = v16;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v18);
    v4 = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v5 + 32))(*(_DWORD *)(*(_DWORD *)v5 + 32), v5, &v18);
    if ( v4 >= 0 )
    {
      v17 = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v17);
      v4 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**a2)(
             **a2,
             a2,
             &_GUID_ec0072f3_2118_4049_9ebc_17f0ab692b64,
             &v17);
      if ( v4 >= 0 )
        (*(void (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v17 + 36))(*(_DWORD *)(*(_DWORD *)v17 + 36), v17, v18);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v17);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v18);
    if ( v4 >= 0 )
    {
      v17 = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v17);
      v4 = (**(int (__thiscall ***)(_DWORD, HSTRING, GUID *, int *))v14)(
             **(_DWORD **)v14,
             v14,
             &_GUID_f404e97b_9034_453c_8ebf_140a38c86f1d,
             &v17);
      if ( v4 >= 0 )
      {
        v18 = 0;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v18);
        v4 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**a2)(
               **a2,
               a2,
               &_GUID_f404e97b_9034_453c_8ebf_140a38c86f1d,
               &v18);
        if ( v4 >= 0 )
        {
          v6 = v17;
          WindowsDeleteString(0);
          v14 = 0;
          v4 = (*(int (__thiscall **)(_DWORD, int, HSTRING *))(*(_DWORD *)v6 + 24))(
                 *(_DWORD *)(*(_DWORD *)v6 + 24),
                 v6,
                 &v14);
          if ( v4 >= 0 )
          {
            v4 = (*(int (__thiscall **)(_DWORD, int, HSTRING))(*(_DWORD *)v18 + 28))(
                   *(_DWORD *)(*(_DWORD *)v18 + 28),
                   v18,
                   v14);
            if ( v4 >= 0 )
            {
              v7 = v17;
              WindowsDeleteString(0);
              string = 0;
              v4 = (*(int (__thiscall **)(_DWORD, int, HSTRING *))(*(_DWORD *)v7 + 32))(
                     *(_DWORD *)(*(_DWORD *)v7 + 32),
                     v7,
                     &string);
              if ( v4 >= 0 )
                v4 = (*(int (__thiscall **)(_DWORD, int, HSTRING))(*(_DWORD *)v18 + 36))(
                       *(_DWORD *)(*(_DWORD *)v18 + 36),
                       v18,
                       string);
              WindowsDeleteString(string);
              if ( v4 >= 0 )
              {
                v8 = v17;
                WindowsDeleteString(0);
                string = 0;
                v4 = (*(int (__thiscall **)(_DWORD, int, HSTRING *))(*(_DWORD *)v8 + 40))(
                       *(_DWORD *)(*(_DWORD *)v8 + 40),
                       v8,
                       &string);
                if ( v4 >= 0 )
                  v4 = (*(int (__thiscall **)(_DWORD, int, HSTRING))(*(_DWORD *)v18 + 44))(
                         *(_DWORD *)(*(_DWORD *)v18 + 44),
                         v18,
                         string);
                WindowsDeleteString(string);
                if ( v4 >= 0 )
                {
                  v9 = v17;
                  WindowsDeleteString(0);
                  string = 0;
                  v4 = (*(int (__thiscall **)(_DWORD, int, HSTRING *))(*(_DWORD *)v9 + 48))(
                         *(_DWORD *)(*(_DWORD *)v9 + 48),
                         v9,
                         &string);
                  if ( v4 >= 0 )
                    v4 = (*(int (__thiscall **)(_DWORD, int, HSTRING))(*(_DWORD *)v18 + 52))(
                           *(_DWORD *)(*(_DWORD *)v18 + 52),
                           v18,
                           string);
                  WindowsDeleteString(string);
                  if ( v4 >= 0 )
                  {
                    v10 = v17;
                    WindowsDeleteString(0);
                    string = 0;
                    v4 = (*(int (__thiscall **)(_DWORD, int, HSTRING *))(*(_DWORD *)v10 + 56))(
                           *(_DWORD *)(*(_DWORD *)v10 + 56),
                           v10,
                           &string);
                    if ( v4 >= 0 )
                      v4 = (*(int (__thiscall **)(_DWORD, int, HSTRING))(*(_DWORD *)v18 + 60))(
                             *(_DWORD *)(*(_DWORD *)v18 + 60),
                             v18,
                             string);
                    WindowsDeleteString(string);
                    if ( v4 >= 0 )
                    {
                      v11 = v17;
                      WindowsDeleteString(0);
                      string = 0;
                      v4 = (*(int (__thiscall **)(_DWORD, int, HSTRING *))(*(_DWORD *)v11 + 64))(
                             *(_DWORD *)(*(_DWORD *)v11 + 64),
                             v11,
                             &string);
                      if ( v4 >= 0 )
                        v4 = (*(int (__thiscall **)(_DWORD, int, HSTRING))(*(_DWORD *)v18 + 68))(
                               *(_DWORD *)(*(_DWORD *)v18 + 68),
                               v18,
                               string);
                      WindowsDeleteString(string);
                      if ( v4 >= 0 )
                      {
                        v12 = v17;
                        WindowsDeleteString(0);
                        string = 0;
                        v4 = (*(int (__thiscall **)(_DWORD, int, HSTRING *))(*(_DWORD *)v12 + 72))(
                               *(_DWORD *)(*(_DWORD *)v12 + 72),
                               v12,
                               &string);
                        if ( v4 >= 0 )
                          v4 = (*(int (__thiscall **)(_DWORD, int, HSTRING))(*(_DWORD *)v18 + 76))(
                                 *(_DWORD *)(*(_DWORD *)v18 + 76),
                                 v18,
                                 string);
                        WindowsDeleteString(string);
                      }
                    }
                  }
                }
              }
            }
          }
          WindowsDeleteString(v14);
        }
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v18);
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v17);
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v16);
  return v4;
}
