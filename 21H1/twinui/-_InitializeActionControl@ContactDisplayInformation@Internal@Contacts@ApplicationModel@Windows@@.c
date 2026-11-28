/*
 * XREFs of ?_InitializeActionControl@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@AAEJW4ControlType@2345@PAUIContact2@345@PAU?$IMapView@PAUHSTRING__@@PAUIInspectable@@@Collections@Foundation@5@@Z @ 0x1021DDAB
 * Callers:
 *     ?_InitializeActionControls@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@AAEJPAUIContact2@345@PAU?$IMapView@PAUHSTRING__@@PAUIInspectable@@@Collections@Foundation@5@@Z @ 0x1021DF18 (-_InitializeActionControls@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$As@U?$IVector@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@?$ComPtr@U?$IObservableVector@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@U?$IVector@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x102197A5 (--$As@U-$IVector@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collectio.c)
 *     ?MarkLeftToRightEmbedding@@YGJPAUHSTRING__@@PAPAU1@@Z @ 0x1021CEBA (-MarkLeftToRightEmbedding@@YGJPAUHSTRING__@@PAPAU1@@Z.c)
 *     ?ContactActionControl_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YGJW4ControlType@1234@PAUIContact2@234@PAUIContactPreferenceManager@1234@PAU?$IMapView@PAUHSTRING__@@PAUIInspectable@@@Collections@Foundation@4@PAPAUIContactActionControl@1234@PAI@Z @ 0x102258CB (-ContactActionControl_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YGJW4ControlTyp.c)
 */

int __thiscall Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation::_InitializeActionControl(
        int this,
        int a2,
        int a3,
        char a4)
{
  int v5; // esi
  int v6; // esi
  int v7; // edi
  int v8; // esi
  HSTRING v9; // ecx
  HSTRING string; // [esp+Ch] [ebp-14h] BYREF
  int v12; // [esp+10h] [ebp-10h] BYREF
  int v13; // [esp+14h] [ebp-Ch] BYREF
  int v14; // [esp+18h] [ebp-8h] BYREF
  int v15; // [esp+1Ch] [ebp-4h] BYREF

  v12 = 0;
  v15 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v15);
  v5 = Windows::ApplicationModel::Contacts::Internal::ContactActionControl_CreateInstance(
         *(_DWORD *)(this + 36),
         a4,
         &v15,
         &v12);
  if ( v5 >= 0 )
  {
    if ( v12 )
    {
      v13 = 0;
      v5 = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::As<Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>(
             (_DWORD *)(this + 28),
             &v13);
      if ( v5 >= 0 )
        v5 = (*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v13 + 52))(*(_DWORD *)(*(_DWORD *)v13 + 52), v13, v15);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v13);
    }
    if ( v5 >= 0 && WindowsIsStringEmpty(*(HSTRING *)(this + 24)) && v12 && (a2 == 2 || !a2) )
    {
      v13 = 0;
      v6 = v15;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v13);
      v5 = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v6 + 36))(*(_DWORD *)(*(_DWORD *)v6 + 36), v6, &v13);
      if ( v5 >= 0 )
      {
        v14 = 0;
        v7 = v13;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v14);
        v5 = (*(int (__thiscall **)(_DWORD, int, _DWORD, int *))(*(_DWORD *)v7 + 24))(
               *(_DWORD *)(*(_DWORD *)v7 + 24),
               v7,
               0,
               &v14);
        if ( v5 >= 0 )
        {
          v8 = v14;
          WindowsDeleteString(0);
          string = 0;
          v5 = (*(int (__thiscall **)(_DWORD, int, HSTRING *))(*(_DWORD *)v8 + 32))(
                 *(_DWORD *)(*(_DWORD *)v8 + 32),
                 v8,
                 &string);
          if ( v5 >= 0 )
          {
            WindowsDeleteString(*(HSTRING *)(this + 24));
            v9 = string;
            *(_DWORD *)(this + 24) = 0;
            v5 = MarkLeftToRightEmbedding(v9, (HSTRING *)(this + 24));
          }
          WindowsDeleteString(string);
        }
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v14);
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v13);
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v15);
  return v5;
}
