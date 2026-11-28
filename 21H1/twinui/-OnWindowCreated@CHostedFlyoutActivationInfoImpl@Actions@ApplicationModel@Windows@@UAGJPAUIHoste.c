/*
 * XREFs of ?OnWindowCreated@CHostedFlyoutActivationInfoImpl@Actions@ApplicationModel@Windows@@UAGJPAUIHostedFlyoutOperation@234@@Z @ 0x101C4250
 * Callers:
 *     ?OnWindowCreated@CAppointmentHostedWindowActivationInfo@@UAGJPAUIHostedFlyoutOperation@Actions@ApplicationModel@Windows@@@Z @ 0x101C4240 (-OnWindowCreated@CAppointmentHostedWindowActivationInfo@@UAGJPAUIHostedFlyoutOperation@Actions@A.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@AgileGitPtr@@QAEJW4AgileReferenceOptions@@ABU_GUID@@PAUIUnknown@@@Z @ 0x100AB4CA (-Initialize@AgileGitPtr@@QAEJW4AgileReferenceOptions@@ABU_GUID@@PAUIUnknown@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

HRESULT __stdcall Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl::OnWindowCreated(
        Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl *this,
        struct IUnknown *a2)
{
  HRESULT v2; // esi
  int v3; // edi
  enum AgileReferenceOptions v4; // ecx
  enum AgileReferenceOptions v5; // ecx
  int v7; // [esp+8h] [ebp-8h] BYREF
  struct IUnknown *v8; // [esp+Ch] [ebp-4h] BYREF

  v7 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v7);
  v2 = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IUnknown *, GUID *, int *))a2->QueryInterface)(
         a2->QueryInterface,
         a2,
         &_GUID_a6087428_3be3_4d73_b308_7c04a540bf1a,
         &v7);
  if ( v2 >= 0 )
  {
    v8 = 0;
    v3 = v7;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v8);
    v2 = (*(int (__thiscall **)(_DWORD, int, GUID *, GUID *, struct IUnknown **))(*(_DWORD *)v3 + 12))(
           *(_DWORD *)(*(_DWORD *)v3 + 12),
           v3,
           &_GUID_d91c3051_7d72_4196_848a_3662d0d6d2d7,
           &_GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e,
           &v8);
    if ( v2 >= 0 )
      v2 = AgileGitPtr::Initialize(
             (Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl *)((char *)this + 8),
             v4,
             &_GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e,
             v8);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v8);
    if ( v2 >= 0 )
      v2 = AgileGitPtr::Initialize(
             (Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl *)((char *)this + 12),
             v5,
             &_GUID_51e25ffb_b912_486a_a461_9d25cf6b8b4a,
             a2);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v7);
  return v2;
}
