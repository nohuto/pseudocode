/*
 * XREFs of ?Initialize@CDataTransferBrokerCallbacks@@UAGJPAUHWND__@@KPAPAUISharePlatformHost@@@Z @ 0x103690B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     _WPP_SF_qdq@28 @ 0x1036A2D7 (_WPP_SF_qdq@28.c)
 */

int __stdcall CDataTransferBrokerCallbacks::Initialize(
        CDataTransferBrokerCallbacks *this,
        HWND a2,
        unsigned int a3,
        struct ISharePlatformHost **a4)
{
  *((_DWORD *)this + 11) = a2;
  *((_DWORD *)this + 12) = a3;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)this + 10);
  *a4 = (struct ISharePlatformHost *)*((_DWORD *)this + 10);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_qdq(
      *((_DWORD *)WPP_GLOBAL_Control + 24),
      *((_DWORD *)WPP_GLOBAL_Control + 25),
      (_BYTE)this - 32,
      0,
      *((_DWORD *)this + 11));
  }
  return 0;
}
