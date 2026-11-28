/*
 * XREFs of ?IndexOf@?$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@UEAAJPEAUIInspectable@@PEAIPEAE@Z @ 0x1801E2540
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CTypedBindableObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,1,0>::IndexOf(
        __int64 a1,
        int (__fastcall ***a2)(_QWORD, GUID *, __int64 *),
        _DWORD *a3,
        _BYTE *a4)
{
  unsigned int v4; // edi
  __int64 v10; // [rsp+58h] [rbp+10h] BYREF

  v4 = 0;
  *a3 = 0;
  *a4 = 0;
  v10 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  if ( (**a2)(a2, &GUID_1ce0548c_7a49_4cf4_8e2d_437c94b2e895, &v10) >= 0 )
    v4 = (*(__int64 (__fastcall **)(_QWORD, __int64, _DWORD *, _BYTE *))(**(_QWORD **)(a1 + 64) + 72LL))(
           *(_QWORD *)(a1 + 64),
           v10,
           a3,
           a4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  return v4;
}
