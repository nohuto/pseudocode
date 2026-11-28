/*
 * XREFs of ?ActivateSharingTarget@CDataTransferBrokerCallbacks@@UAGJPAU_GUID@@PAUSHARING_ACTIVATION_INFO@@PAUIInspectable@@@Z @ 0x10368070
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ @ 0x100A6CB9 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@AgileGitPtr@@QAEJW4AgileReferenceOptions@@ABU_GUID@@PAUIUnknown@@@Z @ 0x100AB4CA (-Initialize@AgileGitPtr@@QAEJW4AgileReferenceOptions@@ABU_GUID@@PAUIUnknown@@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IBEXXZ @ 0x100ABBCD (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IBEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?CreateSharingActivationInfo@@YGJPBGW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@@000GPBUSHARABLE_ITEM_DESCRIPTOR@@PAUSHARING_ACTIVATION_INFO@@@Z @ 0x10368757 (-CreateSharingActivationInfo@@YGJPBGW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@.c)
 *     ?FreeSharingActivationInfo@@YGXPAUSHARING_ACTIVATION_INFO@@@Z @ 0x103689D0 (-FreeSharingActivationInfo@@YGXPAUSHARING_ACTIVATION_INFO@@@Z.c)
 *     ?_AttachToBridgeWindow@CDataTransferBrokerCallbacks@@AAEJPAUIHostedApplicationFrameWindow@@PAUIPopupWindow@@@Z @ 0x10369A58 (-_AttachToBridgeWindow@CDataTransferBrokerCallbacks@@AAEJPAUIHostedApplicationFrameWindow@@PAUIP.c)
 *     ?_CreateFrameWindow@CDataTransferBrokerCallbacks@@AAEJPBGPAPAUHWND__@@PAPAUIPopupWindow@@@Z @ 0x10369EB0 (-_CreateFrameWindow@CDataTransferBrokerCallbacks@@AAEJPBGPAPAUHWND__@@PAPAUIPopupWindow@@@Z.c)
 */

HRESULT __stdcall CDataTransferBrokerCallbacks::ActivateSharingTarget(
        struct IUnknown *this,
        struct _GUID *a2,
        struct SHARING_ACTIVATION_INFO *a3,
        struct IInspectable *a4)
{
  struct IUnknown *v4; // esi
  HRESULT SharingActivationInfo; // edi
  struct IUnknown *v6; // ebx
  LPVOID v7; // edi
  struct IPopupWindow *v8; // esi
  enum AgileReferenceOptions v9; // ecx
  enum AgileReferenceOptions v10; // ecx
  enum AgileReferenceOptions v11; // ecx
  struct SHARING_ACTIVATION_INFO *v13; // [esp+0h] [ebp-40h]
  CHostExperienceManager *v14; // [esp+Ch] [ebp-34h] BYREF
  HWND hWnd; // [esp+10h] [ebp-30h] BYREF
  struct IPopupWindow *v16; // [esp+14h] [ebp-2Ch] BYREF
  struct IUnknown *v17; // [esp+18h] [ebp-28h] BYREF
  IUnknown *ppunk; // [esp+1Ch] [ebp-24h] BYREF
  struct IHostedApplicationFrameWindow *v19; // [esp+20h] [ebp-20h] BYREF
  struct IUnknown *v20; // [esp+24h] [ebp-1Ch] BYREF
  LPVOID ppv; // [esp+28h] [ebp-18h] BYREF
  tagRECT Rect; // [esp+2Ch] [ebp-14h] BYREF

  v20 = this;
  this[24].__vftable = (IUnknown_vtbl *)a2->Data1;
  v14 = (CHostExperienceManager *)a4;
  this[25].__vftable = *(IUnknown_vtbl **)&a2->Data2;
  *(_QWORD *)&this[26].__vftable = *(_QWORD *)a2->Data4;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v14);
  v4 = v20 + 14;
  FreeSharingActivationInfo(v13);
  SharingActivationInfo = CreateSharingActivationInfo(
                            *(_DWORD *)a3,
                            *((_DWORD *)a3 + 1),
                            *((_DWORD *)a3 + 2),
                            *((_DWORD *)a3 + 3),
                            *((_DWORD *)a3 + 4),
                            *((unsigned __int16 *)a3 + 10),
                            (char *)a3 + 24,
                            v4);
  if ( SharingActivationInfo >= 0 )
  {
    v16 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v16);
    v6 = v20;
    SharingActivationInfo = CDataTransferBrokerCallbacks::_CreateFrameWindow(
                              (CDataTransferBrokerCallbacks *)&v20[-8],
                              (PCWSTR)v20[16].__vftable,
                              &hWnd,
                              &v16);
    if ( SharingActivationInfo >= 0 )
    {
      ppv = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
      SharingActivationInfo = CoCreateInstance(
                                &CLSID_HostedApplicationActivationManager,
                                0,
                                1u,
                                &_GUID_723339a3_8745_47da_82bf_d5817c453f17,
                                &ppv);
      if ( SharingActivationInfo >= 0 )
      {
        SharingActivationInfo = (*(int (__thiscall **)(_DWORD, LPVOID, GUID *, HWND, int, int))(*(_DWORD *)ppv + 12))(
                                  *(_DWORD *)(*(_DWORD *)ppv + 12),
                                  ppv,
                                  &GUID_NULL,
                                  hWnd,
                                  2,
                                  4);
        if ( SharingActivationInfo >= 0 )
        {
          GetWindowRect(hWnd, &Rect);
          IUnknown_SetSite((IUnknown *)ppv, v6 - 8);
          v19 = 0;
          v7 = ppv;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v19);
          SharingActivationInfo = (*(int (__thiscall **)(_DWORD, LPVOID, _DWORD, tagRECT *, IUnknown_vtbl *, const wchar_t *, struct IInspectable *, struct IHostedApplicationFrameWindow **))(*(_DWORD *)v7 + 20))(
                                    *(_DWORD *)(*(_DWORD *)v7 + 20),
                                    v7,
                                    0,
                                    &Rect,
                                    v6[16].__vftable,
                                    L"Windows.ShareTarget",
                                    a4,
                                    &v19);
          IUnknown_SetSite((IUnknown *)ppv, 0);
          if ( SharingActivationInfo >= 0 )
          {
            v20 = 0;
            Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&v20);
            v8 = v16;
            SharingActivationInfo = (**(int (__thiscall ***)(_DWORD, struct IPopupWindow *, GUID *, struct IUnknown **))v16)(
                                      **(_DWORD **)v16,
                                      v16,
                                      &_GUID_00000000_0000_0000_c000_000000000046,
                                      &v20);
            if ( SharingActivationInfo >= 0 )
            {
              SharingActivationInfo = AgileGitPtr::Initialize(
                                        (AgileGitPtr *)&v6[28],
                                        v9,
                                        &_GUID_00000000_0000_0000_c000_000000000046,
                                        v20);
              if ( SharingActivationInfo >= 0 )
              {
                v17 = 0;
                Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&v17);
                SharingActivationInfo = (**(int (__thiscall ***)(_DWORD, struct IHostedApplicationFrameWindow *, GUID *, struct IUnknown **))v19)(
                                          **(_DWORD **)v19,
                                          v19,
                                          &_GUID_00000000_0000_0000_c000_000000000046,
                                          &v17);
                if ( SharingActivationInfo >= 0 )
                {
                  SharingActivationInfo = AgileGitPtr::Initialize(
                                            (AgileGitPtr *)&v6[29],
                                            v10,
                                            &_GUID_00000000_0000_0000_c000_000000000046,
                                            v17);
                  if ( SharingActivationInfo >= 0 )
                  {
                    ppunk = 0;
                    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&ppunk);
                    SharingActivationInfo = SHGetThreadRef(&ppunk);
                    if ( SharingActivationInfo >= 0 )
                    {
                      SharingActivationInfo = AgileGitPtr::Initialize(
                                                (AgileGitPtr *)&v6[30],
                                                v11,
                                                &_GUID_00000000_0000_0000_c000_000000000046,
                                                ppunk);
                      if ( SharingActivationInfo >= 0 )
                        SharingActivationInfo = CDataTransferBrokerCallbacks::_AttachToBridgeWindow(
                                                  (CDataTransferBrokerCallbacks *)&v6[-8],
                                                  v19,
                                                  v8);
                    }
                    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&ppunk);
                  }
                }
                Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&v17);
              }
            }
            Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&v20);
          }
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v19);
        }
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v16);
  }
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v14);
  return SharingActivationInfo;
}
