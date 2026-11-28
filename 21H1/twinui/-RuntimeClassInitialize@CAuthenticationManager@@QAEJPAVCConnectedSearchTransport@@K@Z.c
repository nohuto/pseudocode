/*
 * XREFs of ?RuntimeClassInitialize@CAuthenticationManager@@QAEJPAVCConnectedSearchTransport@@K@Z @ 0x10202408
 * Callers:
 *     ??$MakeAndInitialize@VCAuthenticationManager@@V1@PAVCConnectedSearchTransport@@AAK@Details@WRL@Microsoft@@YGJPAPAVCAuthenticationManager@@$$QAPAVCConnectedSearchTransport@@AAK@Z @ 0x101F2E37 (--$MakeAndInitialize@VCAuthenticationManager@@V1@PAVCConnectedSearchTransport@@AAK@Details@WRL@M.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??4?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QAEAAV012@PAUIExtensionListItem@@@Z @ 0x100C5FC2 (--4-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QAEAAV012@PAUIExtensionListItem@@@Z.c)
 *     ?GetUserConnectType@CAuthenticationManager@@QAEJXZ @ 0x102019DD (-GetUserConnectType@CAuthenticationManager@@QAEJXZ.c)
 */

int __thiscall CAuthenticationManager::RuntimeClassInitialize(
        CAuthenticationManager *this,
        struct CConnectedSearchTransport *a2,
        unsigned int a3)
{
  HANDLE Event; // eax
  signed int LastError; // eax
  signed int UserConnectType; // ecx
  bool v7; // sf
  HRESULT Instance; // eax

  Microsoft::WRL::ComPtr<IExtensionListItem>::operator=((int *)this + 3, (int)a2);
  Event = CreateEventExW(0, 0, 1u, 0x1F0003u);
  *((_DWORD *)this + 13) = Event;
  if ( Event )
  {
    UserConnectType = 0;
  }
  else
  {
    LastError = GetLastError();
    UserConnectType = LastError;
    v7 = LastError < 0;
    if ( LastError > 0 )
    {
      UserConnectType = (unsigned __int16)LastError | 0x80070000;
      v7 = 1;
    }
    if ( !v7 )
      return -2147467259;
  }
  if ( UserConnectType >= 0 )
  {
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 5);
    Instance = CoCreateInstance(
                 &CLSID_CoClassIdentityStore,
                 0,
                 1u,
                 &_GUID_7c0c01e3_b1d3_4823_8441_c39e08bf02fa,
                 (LPVOID *)this + 5);
    UserConnectType = Instance;
    if ( Instance < 0 )
    {
      if ( Instance == -2147221164 )
      {
        *((_DWORD *)this + 9) = 0;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 5);
        return 0;
      }
    }
    else
    {
      UserConnectType = CAuthenticationManager::GetUserConnectType(this);
      if ( UserConnectType >= 0 )
        *((_DWORD *)this + 8) = a3;
    }
  }
  return UserConnectType;
}
