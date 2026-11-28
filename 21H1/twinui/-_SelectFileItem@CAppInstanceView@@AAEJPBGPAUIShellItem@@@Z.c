/*
 * XREFs of ?_SelectFileItem@CAppInstanceView@@AAEJPBGPAUIShellItem@@@Z @ 0x10311ACB
 * Callers:
 *     ?_OnItemActivated@CAppInstanceView@@AAEJPBGPAUIBindCtx@@W4TOUCHVIEW_VIEW_RESPONSE@@@Z @ 0x1031173C (-_OnItemActivated@CAppInstanceView@@AAEJPBGPAUIBindCtx@@W4TOUCHVIEW_VIEW_RESPONSE@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ??4?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QAEAAV012@PAUIExtensionListItem@@@Z @ 0x100C5FC2 (--4-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QAEAAV012@PAUIExtensionListItem@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x10127A0F (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??$_Add@ABUPickerItemSelected@CAppInstanceView@@@?$CTSimpleArray@UPickerItemSelected@CAppInstanceView@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPickerItemSelected@CAppInstanceView@@@@V?$CSimpleArrayStandardCompareHelper@UPickerItemSelected@CAppInstanceView@@@@V?$CSimpleArrayStandardMergeHelper@UPickerItemSelected@CAppInstanceView@@@@@@QAEJABUPickerItemSelected@CAppInstanceView@@PAI@Z @ 0x10307420 (--$_Add@ABUPickerItemSelected@CAppInstanceView@@@-$CTSimpleArray@UPickerItemSelected@CAppInstanc.c)
 *     ?GetSelectionMode@CAppInstanceView@@UAGJPAW4FileSelectionMode@Provider@Pickers@Storage@Windows@@@Z @ 0x1030BEF0 (-GetSelectionMode@CAppInstanceView@@UAGJPAW4FileSelectionMode@Provider@Pickers@Storage@Windows@@.c)
 *     ?_IsFileItemSelected@CAppInstanceView@@AAE_NPBGPAI@Z @ 0x103112EF (-_IsFileItemSelected@CAppInstanceView@@AAE_NPBGPAI@Z.c)
 */

int __thiscall CAppInstanceView::_SelectFileItem(
        CAppInstanceView *this,
        unsigned __int16 *lpString1,
        struct IShellItem *a3)
{
  int Service; // esi
  int *v5; // edi
  int v6; // ecx
  void *v8; // [esp+10h] [ebp-18h] BYREF
  void *ppvOut; // [esp+14h] [ebp-14h] BYREF
  void *v10[3]; // [esp+18h] [ebp-10h] BYREF
  int v11; // [esp+24h] [ebp-4h]

  Service = 0;
  if ( !CAppInstanceView::_IsFileItemSelected(this, (LPCWCH)lpString1, 0) )
  {
    if ( (Service = CAppInstanceView::GetSelectionMode(
                      (IUnknown **)this + 10,
                      (enum Windows::Storage::Pickers::Provider::FileSelectionMode *)&ppvOut),
          Service >= 0)
      && ppvOut == (void *)1
      || !ppvOut && !*((_DWORD *)this + 25) )
    {
      v5 = (int *)operator new(0x10u);
      v8 = v5;
      v11 = 0;
      if ( v5 )
      {
        *v5 = 0;
        v5[1] = 0;
        v5[2] = 0;
        v5[3] = 0;
      }
      else
      {
        v5 = 0;
      }
      v11 = -1;
      if ( v5 )
      {
        Microsoft::WRL::ComPtr<IExtensionListItem>::operator=(v5 + 3, (int)a3);
        Service = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    v5,
                    lpString1,
                    0xFFFFFFFF);
        if ( Service >= 0 )
        {
          Service = CTSimpleArray<CAppInstanceView::PickerItemSelected,4294967294,CTPolicyCoTaskMem<CAppInstanceView::PickerItemSelected>,CSimpleArrayStandardCompareHelper<CAppInstanceView::PickerItemSelected>,CSimpleArrayStandardMergeHelper<CAppInstanceView::PickerItemSelected>>::_Add<CAppInstanceView::PickerItemSelected const &>(
                      (_DWORD *)this + 24,
                      (int)v5,
                      v6);
          if ( Service >= 0 )
          {
            v5 = 0;
            ppvOut = 0;
            v11 = 1;
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
            Service = IUnknown_QueryService(
                        *((IUnknown **)this + 4),
                        &IID_IPickerInternal,
                        &_GUID_75498f52_dbd6_430b_9062_14ac08383aa9,
                        &ppvOut);
            if ( Service >= 0 )
            {
              Service = (*(int (__thiscall **)(_DWORD, void *, void **))(*(_DWORD *)ppvOut + 16))(
                          *(_DWORD *)(*(_DWORD *)ppvOut + 16),
                          ppvOut,
                          &v8);
              if ( v8 == (void *)1 )
              {
                v10[0] = 0;
                LOBYTE(v11) = 2;
                Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v10);
                Service = IUnknown_QueryService(
                            *((IUnknown **)this + 4),
                            &IID_IFilePickerInternal,
                            &_GUID_2bd6990f_2d1a_4b5a_9d61_ab6229a36caa,
                            v10);
                if ( Service >= 0 )
                  Service = (*(int (__thiscall **)(_DWORD, void *, struct IShellItem *))(*(_DWORD *)v10[0] + 76))(
                              *(_DWORD *)(*(_DWORD *)v10[0] + 76),
                              v10[0],
                              a3);
                LOBYTE(v11) = 1;
                Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v10);
              }
            }
            v11 = -1;
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
          }
        }
        if ( v5 )
        {
          v11 = 3;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v5 + 3);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v5);
          v11 = -1;
          operator delete(v5);
        }
      }
      else
      {
        return -2147024882;
      }
    }
  }
  return Service;
}
