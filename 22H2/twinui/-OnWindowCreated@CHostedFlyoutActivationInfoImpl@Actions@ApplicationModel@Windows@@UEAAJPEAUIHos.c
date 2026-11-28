/*
 * XREFs of ?OnWindowCreated@CHostedFlyoutActivationInfoImpl@Actions@ApplicationModel@Windows@@UEAAJPEAUIHostedFlyoutOperation@234@@Z @ 0x180160210
 * Callers:
 *     ?OnWindowCreated@CAppointmentHostedWindowActivationInfo@@UEAAJPEAUIHostedFlyoutOperation@Actions@ApplicationModel@Windows@@@Z @ 0x180160200 (-OnWindowCreated@CAppointmentHostedWindowActivationInfo@@UEAAJPEAUIHostedFlyoutOperation@Actions.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl::OnWindowCreated(
        Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl *this,
        IUnknown *a2)
{
  HRESULT AgileReference; // ebx
  __int64 v5; // rbx
  IAgileReference *v6; // rax
  __int64 v7; // rcx
  IAgileReference *v8; // rdx
  HRESULT v9; // eax
  __int64 v10; // rcx
  IAgileReference *v11; // rdx
  IAgileReference *ppAgileReference; // [rsp+58h] [rbp+28h] BYREF
  IUnknown *pUnk; // [rsp+60h] [rbp+30h] BYREF
  __int64 v15; // [rsp+68h] [rbp+38h] BYREF

  v15 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  AgileReference = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))a2->QueryInterface)(
                     a2,
                     &GUID_a6087428_3be3_4d73_b308_7c04a540bf1a,
                     &v15);
  if ( AgileReference >= 0 )
  {
    pUnk = 0LL;
    v5 = v15;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
    AgileReference = (*(__int64 (__fastcall **)(__int64, GUID *, GUID *, IUnknown **))(*(_QWORD *)v5 + 24LL))(
                       v5,
                       &GUID_d91c3051_7d72_4196_848a_3662d0d6d2d7,
                       &GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e,
                       &pUnk);
    if ( AgileReference >= 0 )
    {
      v6 = 0LL;
      AgileReference = 0;
      ppAgileReference = 0LL;
      if ( pUnk )
      {
        AgileReference = RoGetAgileReference(
                           AGILEREFERENCE_DEFAULT,
                           &GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e,
                           pUnk,
                           &ppAgileReference);
        v6 = ppAgileReference;
      }
      v7 = *((_QWORD *)this + 2);
      v8 = 0LL;
      ppAgileReference = 0LL;
      *((_QWORD *)this + 2) = v6;
      if ( v7 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
        v8 = ppAgileReference;
      }
      if ( v8 )
      {
        ppAgileReference = 0LL;
        ((void (__fastcall *)(IAgileReference *))v8->Release)(v8);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
    if ( AgileReference >= 0 )
    {
      ppAgileReference = 0LL;
      v9 = RoGetAgileReference(
             AGILEREFERENCE_DEFAULT,
             &GUID_51e25ffb_b912_486a_a461_9d25cf6b8b4a,
             a2,
             &ppAgileReference);
      v10 = *((_QWORD *)this + 3);
      v11 = 0LL;
      AgileReference = v9;
      *((_QWORD *)this + 3) = ppAgileReference;
      ppAgileReference = 0LL;
      if ( v10 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
        v11 = ppAgileReference;
      }
      if ( v11 )
      {
        ppAgileReference = 0LL;
        ((void (__fastcall *)(IAgileReference *))v11->Release)(v11);
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  return (unsigned int)AgileReference;
}
