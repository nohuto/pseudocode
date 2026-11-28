/*
 * XREFs of ?_CreateFrameWindow@CDataTransferBrokerCallbacks@@AAEJPBGPAPAUHWND__@@PAPAUIPopupWindow@@@Z @ 0x10369EB0
 * Callers:
 *     ?ActivateSharingTarget@CDataTransferBrokerCallbacks@@UAGJPAU_GUID@@PAUSHARING_ACTIVATION_INFO@@PAUIInspectable@@@Z @ 0x10368070 (-ActivateSharingTarget@CDataTransferBrokerCallbacks@@UAGJPAU_GUID@@PAUSHARING_ACTIVATION_INFO@@P.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?copy_to@?$com_ptr_t@UIAgileReference@@Uerr_returncode_policy@wil@@@wil@@QBEJABU_GUID@@PAPAX@Z @ 0x1033CE3A (-copy_to@-$com_ptr_t@UIAgileReference@@Uerr_returncode_policy@wil@@@wil@@QBEJABU_GUID@@PAPAX@Z.c)
 *     ?DebugStringPopupHwnd@@YGPBDAAV?$com_ptr_t@UIAgileReference@@Uerr_returncode_policy@wil@@@wil@@@Z @ 0x10368853 (-DebugStringPopupHwnd@@YGPBDAAV-$com_ptr_t@UIAgileReference@@Uerr_returncode_policy@wil@@@wil@@@.c)
 *     _WPP_SF_qdsq@32 @ 0x1036A30C (_WPP_SF_qdsq@32.c)
 */

HRESULT __thiscall CDataTransferBrokerCallbacks::_CreateFrameWindow(
        CDataTransferBrokerCallbacks *this,
        PCWSTR pszItem,
        HWND *a3,
        struct IPopupWindow **a4)
{
  HWND *v4; // edi
  HRESULT v6; // esi
  LPVOID v7; // edi
  struct IPopupWindow *v8; // eax
  char *v9; // eax
  HWND v11; // [esp-4h] [ebp-24h]
  void *v12; // [esp+Ch] [ebp-14h] BYREF
  int v13; // [esp+10h] [ebp-10h] BYREF
  int v14; // [esp+14h] [ebp-Ch] BYREF
  LPVOID ppv; // [esp+18h] [ebp-8h] BYREF
  struct IPopupWindow *v16; // [esp+1Ch] [ebp-4h] BYREF

  v4 = a3;
  ppv = 0;
  *a3 = 0;
  *a4 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  v6 = CoCreateInstance(&CLSID_PopupWindowFactory, 0, 1u, &_GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1, &ppv);
  if ( v6 >= 0 )
  {
    v6 = (*(int (__thiscall **)(_DWORD, LPVOID, int))(*(_DWORD *)ppv + 12))(
           *(_DWORD *)(*(_DWORD *)ppv + 12),
           ppv,
           12288);
    if ( v6 >= 0 )
    {
      v12 = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v12);
      v6 = SHCreateItemInKnownFolder(
             &FOLDERID_AppsFolder,
             0x4000u,
             pszItem,
             &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
             &v12);
      if ( v6 >= 0 )
      {
        v16 = 0;
        v7 = ppv;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v16);
        v6 = (*(int (__thiscall **)(_DWORD, LPVOID, int, void *, struct IPopupWindow **))(*(_DWORD *)v7 + 48))(
               *(_DWORD *)(*(_DWORD *)v7 + 48),
               v7,
               1,
               v12,
               &v16);
        if ( v6 >= 0 )
        {
          v13 = 0;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v13);
          v6 = (**(int (__thiscall ***)(_DWORD, struct IPopupWindow *, GUID *, int *))v16)(
                 **(_DWORD **)v16,
                 v16,
                 &_GUID_00000114_0000_0000_c000_000000000046,
                 &v13);
          if ( v6 >= 0 )
          {
            v6 = (*(int (__thiscall **)(_DWORD, int, HWND *))(*(_DWORD *)v13 + 12))(
                   *(_DWORD *)(*(_DWORD *)v13 + 12),
                   v13,
                   a3);
            if ( v6 >= 0 )
            {
              v14 = 0;
              Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v14);
              v6 = wil::com_ptr_t<IAgileReference,wil::err_returncode_policy>::copy_to(
                     (int *)this + 31,
                     (int)&_GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e,
                     &v14);
              if ( v6 >= 0 )
              {
                v6 = (*(int (__thiscall **)(_DWORD, struct IPopupWindow *, int))(*(_DWORD *)v16 + 72))(
                       *(_DWORD *)(*(_DWORD *)v16 + 72),
                       v16,
                       v14);
                if ( v6 >= 0 )
                {
                  v6 = (*(int (__thiscall **)(_DWORD, struct IPopupWindow *))(*(_DWORD *)v16 + 136))(
                         *(_DWORD *)(*(_DWORD *)v16 + 136),
                         v16);
                  if ( v6 >= 0 )
                  {
                    v8 = v16;
                    v16 = 0;
                    *a4 = v8;
                  }
                }
              }
              Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v14);
            }
          }
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v13);
        }
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v16);
        v4 = a3;
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v12);
    }
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    v11 = *v4;
    v9 = DebugStringPopupHwnd((int *)this + 31);
    WPP_SF_qdsq(
      *((_DWORD *)WPP_GLOBAL_Control + 24),
      *((_DWORD *)WPP_GLOBAL_Control + 25),
      (char)this,
      v6,
      v9,
      (char)v11);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  return v6;
}
