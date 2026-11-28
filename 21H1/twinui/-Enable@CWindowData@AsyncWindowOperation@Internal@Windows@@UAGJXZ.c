/*
 * XREFs of ?Enable@CWindowData@AsyncWindowOperation@Internal@Windows@@UAGJXZ @ 0x103B0DE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z @ 0x100A55B8 (-_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z.c)
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IAEKXZ @ 0x100AA98C (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalResolve@WeakRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAUIInspectable@@@Z @ 0x100C5CBA (-InternalResolve@WeakRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAUIInspectable@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall Windows::Internal::AsyncWindowOperation::CWindowData::Enable(
        Windows::Internal::AsyncWindowOperation::CWindowData *this)
{
  int v1; // edi
  void *v3; // [esp+Ch] [ebp-8h] BYREF
  struct IInspectable *v4; // [esp+10h] [ebp-4h] BYREF

  v1 = 1;
  if ( *((_BYTE *)this + 40) )
  {
    v1 = 0;
    EnableWindow(*((HWND *)this + 8), 1);
    *((_BYTE *)this + 40) = 0;
  }
  v3 = 0;
  if ( *((_DWORD *)this + 11)
    && CMarshaledInterface::_Unmarshal(
         (CMarshaledInterface::CMarshalStream **)this + 11,
         &_GUID_00000037_0000_0000_c000_000000000046,
         &v3,
         1) >= 0 )
  {
    v4 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v4);
    Microsoft::WRL::WeakRef::InternalResolve(
      (Microsoft::WRL::Details::WeakReferenceImpl **)&v3,
      &_GUID_2e5500b6_66ad_467f_abb5_022a64283d88,
      &v4);
    if ( v4 )
      ((void (__thiscall *)(HRESULT (__stdcall *)(IInspectable *, const IID *const, void **), struct IInspectable *, _DWORD, _DWORD))v4->lpVtbl[2].QueryInterface)(
        v4->lpVtbl[2].QueryInterface,
        v4,
        *((_DWORD *)this + 13),
        *((_DWORD *)this + 14));
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v4);
  }
  Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease((int *)&v3);
  return v1;
}
