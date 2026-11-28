/*
 * XREFs of ?_InitializeActionControls@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAUIContact2@345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@@Z @ 0x1801D7DD4
 * Callers:
 *     ?RuntimeClassInitialize@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUIContact@345@PEAUIContactsListManager@2345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@@Z @ 0x1801D75B0 (-RuntimeClassInitialize@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@QE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180133974 (McGenEventWrite_EventWriteTransfer.c)
 *     ??$MakeAndInitialize@V?$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@U?$IObservableVector@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@$$V@Details@WRL@Microsoft@@YAJPEAPEAU?$IObservableVector@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@Z @ 0x1801D3588 (--$MakeAndInitialize@V-$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@.c)
 *     ?_InitializeActionControl@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@AEAAJW4ControlType@2345@PEAUIContact2@345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@@Z @ 0x1801D7C00 (-_InitializeActionControl@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation::_InitializeActionControls(
        __int64 a1,
        int a2,
        __int64 a3)
{
  int v3; // r15d
  unsigned int v6; // edi
  int v7; // ebx
  __int64 v8; // r8
  int *v9; // rsi
  int v10; // eax
  _BYTE v12[16]; // [rsp+30h] [rbp-48h] BYREF

  v3 = a3;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ContactManager_InitializeActionControls_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v12);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 56));
  v6 = 0;
  v7 = Microsoft::WRL::Details::MakeAndInitialize<CTypedBindableObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControl,Windows::ApplicationModel::Contacts::Internal::IContactActionControl,1,0>,Windows::Foundation::Collections::IObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>,>((_QWORD *)(a1 + 56));
  if ( v7 >= 0 )
  {
    v9 = (int *)&unk_1805115A0;
    do
    {
      if ( v6 >= 8 )
        break;
      v10 = Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation::_InitializeActionControl(
              a1,
              *v9,
              a2,
              v3);
      ++v6;
      ++v9;
      v7 = v10;
    }
    while ( v10 >= 0 );
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ContactManager_InitializeActionControls_Stop,
      v8,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v12);
  return (unsigned int)v7;
}
