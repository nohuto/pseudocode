/*
 * XREFs of _lambda_3effed890731eea9c54ccd9b213a9b63_::operator() @ 0x100AD7F4
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3effed890731eea9c54ccd9b213a9b63___::Run @ 0x100AD7E0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_3effed890731eea9c54ccd9b213a9b63___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ @ 0x100A4130 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QAEJPAPAUIObjectArray@@@Z @ 0x100C5620 (-GetCallbackArray@CGITRegistrationList@@QAEJPAPAUIObjectArray@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall lambda_3effed890731eea9c54ccd9b213a9b63_::operator()(_DWORD *this)
{
  unsigned int i; // ebx
  struct IObjectArray *v4; // edi
  unsigned int v6; // [esp+8h] [ebp-Ch] BYREF
  int v7; // [esp+Ch] [ebp-8h] BYREF
  struct IObjectArray *v8; // [esp+10h] [ebp-4h] BYREF

  v8 = 0;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v8);
  if ( CGITRegistrationList::GetCallbackArray((CGITRegistrationList *)(*this + 88), &v8) >= 0
    && ((int (__thiscall *)(HRESULT (__stdcall *)(IObjectArray *, UINT *), struct IObjectArray *, unsigned int *))v8->lpVtbl->GetCount)(
         v8->lpVtbl->GetCount,
         v8,
         &v6) >= 0 )
  {
    for ( i = 0; i < v6; ++i )
    {
      v7 = 0;
      v4 = v8;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v7);
      if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IObjectArray *, UINT, const IID *const, void **), struct IObjectArray *, unsigned int, GUID *, int *))v4->lpVtbl->GetAt)(
             v4->lpVtbl->GetAt,
             v4,
             i,
             &_GUID_45f9fb05_8122_433d_a807_b7cfbb411af5,
             &v7) >= 0 )
        (*(void (__thiscall **)(_DWORD, int, _DWORD, _DWORD))(*(_DWORD *)v7 + 12))(
          *(_DWORD *)(*(_DWORD *)v7 + 12),
          v7,
          this[3],
          this[2]);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v7);
    }
  }
  return Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v8);
}
