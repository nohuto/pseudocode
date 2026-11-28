/*
 * XREFs of ?LoadFromHGlobal@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAJPEAX@Z @ 0x18040F348
 * Callers:
 *     ?DeserializeQuickLink@@YAJPEAXPEAUQUICK_LINK_INFO_PRIV@@@Z @ 0x18040EFC4 (-DeserializeQuickLink@@YAJPEAXPEAUQUICK_LINK_INFO_PRIV@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPropertyStoreHelperBase<INamedPropertyStore>::LoadFromHGlobal(
        __int64 (__fastcall ****a1)(_QWORD, GUID *, __int64 *),
        void *a2)
{
  __int64 (__fastcall ***v4)(_QWORD, GUID *, __int64 *); // rcx
  HRESULT v5; // ebx
  LPSTREAM v6; // rcx
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF
  LPSTREAM ppstm; // [rsp+40h] [rbp+18h] BYREF

  v8 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  v4 = *a1;
  v8 = 0LL;
  v5 = (**v4)(v4, &GUID_00000109_0000_0000_c000_000000000046, &v8);
  if ( v5 >= 0 )
  {
    ppstm = 0LL;
    v5 = CreateStreamOnHGlobal(a2, 0, &ppstm);
    if ( v5 >= 0 )
      v5 = (*(__int64 (__fastcall **)(__int64, LPSTREAM))(*(_QWORD *)v8 + 40LL))(v8, ppstm);
    v6 = ppstm;
    if ( ppstm )
    {
      ppstm = 0LL;
      ((void (__fastcall *)(LPSTREAM))v6->Release)(v6);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  return (unsigned int)v5;
}
