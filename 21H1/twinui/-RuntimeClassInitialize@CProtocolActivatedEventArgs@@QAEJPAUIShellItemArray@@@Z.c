/*
 * XREFs of ?RuntimeClassInitialize@CProtocolActivatedEventArgs@@QAEJPAUIShellItemArray@@@Z @ 0x103D95CF
 * Callers:
 *     ??$MakeAndInitialize@VCProtocolActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PAUIShellItemArray@@@Details@WRL@Microsoft@@YGJPAPAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@$$QAPAUIShellItemArray@@@Z @ 0x101A8052 (--$MakeAndInitialize@VCProtocolActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationMo.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _MicrosoftTelemetryAssertTriggeredNoArgs@0 @ 0x103BCF42 (_MicrosoftTelemetryAssertTriggeredNoArgs@0.c)
 *     ?RuntimeClassInitialize@CProtocolActivatedEventArgs@@QAEJPAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x103D9537 (-RuntimeClassInitialize@CProtocolActivatedEventArgs@@QAEJPAUIUriRuntimeClass@Foundation@Windows@.c)
 *     ?CreateUriRuntimeClassFromShellItem@@YGJPAUIShellItem@@PAPAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x10408C24 (-CreateUriRuntimeClassFromShellItem@@YGJPAUIShellItem@@PAPAUIUriRuntimeClass@Foundation@Windows@.c)
 */

HRESULT __fastcall CProtocolActivatedEventArgs::RuntimeClassInitialize(
        CProtocolActivatedEventArgs *this,
        int a2,
        struct IShellItemArray *a3)
{
  HRESULT UriRuntimeClassFromShellItem; // esi
  int v5; // edx
  struct IShellItem *v7; // [esp+0h] [ebp-14h]
  struct Windows::Foundation::IUriRuntimeClass **v8; // [esp+4h] [ebp-10h]
  int v9; // [esp+Ch] [ebp-8h] BYREF
  struct Windows::Foundation::IUriRuntimeClass *v10; // [esp+10h] [ebp-4h] BYREF

  if ( *((_DWORD *)this + 54) )
    MicrosoftTelemetryAssertTriggeredNoArgs((int)this, a2);
  v9 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v9);
  UriRuntimeClassFromShellItem = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItemArray *, DWORD, IShellItem **), struct IShellItemArray *, _DWORD, int *))a3->lpVtbl->GetItemAt)(
                                   a3->lpVtbl->GetItemAt,
                                   a3,
                                   0,
                                   &v9);
  if ( UriRuntimeClassFromShellItem >= 0 )
  {
    v10 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v10);
    UriRuntimeClassFromShellItem = CreateUriRuntimeClassFromShellItem(v7, v8);
    if ( UriRuntimeClassFromShellItem >= 0 )
      UriRuntimeClassFromShellItem = CProtocolActivatedEventArgs::RuntimeClassInitialize(this, v5, (IUnknown *)v10);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v10);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v9);
  return UriRuntimeClassFromShellItem;
}
