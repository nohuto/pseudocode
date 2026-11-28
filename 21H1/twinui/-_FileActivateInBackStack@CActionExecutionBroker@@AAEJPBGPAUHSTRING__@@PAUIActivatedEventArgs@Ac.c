/*
 * XREFs of ?_FileActivateInBackStack@CActionExecutionBroker@@AAEJPBGPAUHSTRING__@@PAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PAUIActionActivationInfo@Actions@56@@Z @ 0x101A223C
 * Callers:
 *     ?_ExecuteAction@CActionExecutionBroker@@AAEJPAUHSTRING__@@0PAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PAUIActionActivationInfo@Actions@56@0@Z @ 0x101A1DDD (-_ExecuteAction@CActionExecutionBroker@@AAEJPAUHSTRING__@@0PAUIActivatedEventArgs@Activation@App.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$MakeAndInitialize@VCImmersiveWindowFactory@@UICoreWindowFactory@Core@UI@Windows@@$$V@Details@WRL@Microsoft@@YGJPAPAUICoreWindowFactory@Core@UI@Windows@@@Z @ 0x101A1238 (--$MakeAndInitialize@VCImmersiveWindowFactory@@UICoreWindowFactory@Core@UI@Windows@@$$V@Details@.c)
 */

HRESULT __thiscall CActionExecutionBroker::_FileActivateInBackStack(
        CActionExecutionBroker *this,
        IUnknown *a2,
        HSTRING a3,
        struct Windows::ApplicationModel::Activation::IActivatedEventArgs *a4,
        IUnknown *punk)
{
  HRESULT v5; // esi
  LPVOID v6; // edi
  const unsigned __int16 *v8; // [esp+0h] [ebp-60h]
  unsigned __int16 **v9; // [esp+4h] [ebp-5Ch]
  const unsigned __int16 *v10; // [esp+18h] [ebp-48h] BYREF
  int v11; // [esp+1Ch] [ebp-44h] BYREF
  int v12; // [esp+20h] [ebp-40h] BYREF
  IUnknown *punkSite; // [esp+24h] [ebp-3Ch] BYREF
  LPVOID ppv; // [esp+28h] [ebp-38h] BYREF
  HSTRING_HEADER v15; // [esp+2Ch] [ebp-34h] BYREF
  int v16; // [esp+40h] [ebp-20h]
  HSTRING_HEADER hstringHeader; // [esp+44h] [ebp-1Ch] BYREF
  int v18; // [esp+58h] [ebp-8h]

  punkSite = a2;
  v11 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v11);
  v5 = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, GUID *, int *))punk->QueryInterface)(
         punk->QueryInterface,
         punk,
         &_GUID_af5ae8ee_e466_4676_8872_4b05ab0fbd58,
         &v11);
  if ( v5 >= 0 )
  {
    ppv = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
    v5 = CoCreateInstance(&CLSID_ApplicationActivationManager, 0, 1u, &_GUID_54e4c428_d1d4_47d4_ade6_46c829114a7d, &ppv);
    if ( v5 >= 0 )
    {
      CoAllowSetForegroundWindow((IUnknown *)ppv, 0);
      v12 = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
      v5 = Microsoft::WRL::Details::MakeAndInitialize<CImmersiveWindowFactory,Windows::UI::Core::ICoreWindowFactory,>(&v12);
      if ( v5 >= 0 )
      {
        Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v15, (PCWSTR *)&punkSite, v10, v8, v9);
        v5 = (*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v11 + 24))(*(_DWORD *)(*(_DWORD *)v11 + 24), v11, v16);
        if ( v5 >= 0 )
        {
          punkSite = 0;
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&punkSite);
          IUnknown_GetSite(punk, &_GUID_00000000_0000_0000_c000_000000000046, (void **)&punkSite);
          IUnknown_SetSite((IUnknown *)ppv, punkSite);
          v6 = ppv;
          v18 = 0;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.File", 0xDu, 0xCu);
          v5 = (*(int (__thiscall **)(_DWORD, LPVOID, HSTRING, int, int, struct Windows::ApplicationModel::Activation::IActivatedEventArgs *, int, const unsigned __int16 **))(*(_DWORD *)v6 + 16))(
                 *(_DWORD *)(*(_DWORD *)v6 + 16),
                 v6,
                 a3,
                 v12,
                 v18,
                 a4,
                 0x1000000,
                 &v10);
          IUnknown_SetSite((IUnknown *)ppv, 0);
          if ( v5 >= 0 )
            v5 = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, const unsigned __int16 *))punk->__vftable[2].QueryInterface)(
                   punk->__vftable[2].QueryInterface,
                   punk,
                   v10);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&punkSite);
        }
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v11);
  return v5;
}
