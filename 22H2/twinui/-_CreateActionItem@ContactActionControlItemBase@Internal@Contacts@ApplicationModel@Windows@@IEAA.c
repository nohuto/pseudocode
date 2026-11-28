/*
 * XREFs of ?_CreateActionItem@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAXPEAUHSTRING__@@@Z @ 0x1801DBF38
 * Callers:
 *     _lambda_ef3ca70a7f45bda76a047eafcb9e0181_::operator() @ 0x1801D88C4 (_lambda_ef3ca70a7f45bda76a047eafcb9e0181_--operator().c)
 *     ?_ExecuteActionThroughActivationFramework@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAJPEAUIActivatedEventArgs@Activation@45@PEAUHSTRING__@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@_KW4ActivationSource@2345@1PEAUHWND__@@1@Z @ 0x1801DC254 (-_ExecuteActionThroughActivationFramework@ContactActionControlItemBase@Internal@Contacts@Applica.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z @ 0x180036508 (-CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B1F0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18009BB50 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x18013D060 (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ?CreateShellItemWithActionInformation@@YAJPEAUIShellItem@@PEBG111PEAPEAU1@@Z @ 0x1801D9908 (-CreateShellItemWithActionInformation@@YAJPEAUIShellItem@@PEBG111PEAPEAU1@@Z.c)
 *     ?HiddenProperties_GetPropStoreFromItem@@YAJW4IDLHID@@PEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x1801DB274 (-HiddenProperties_GetPropStoreFromItem@@YAJW4IDLHID@@PEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_IsExcludedFromHistory@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAA_NPEBG@Z @ 0x1801DC864 (-_IsExcludedFromHistory@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@.c)
 *     ?StoreItemInHistory@@YAJPEAUIShellItem@@@Z @ 0x1804103A4 (-StoreItemInHistory@@YAJPEAUIShellItem@@@Z.c)
 */

void __fastcall Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::_CreateActionItem(
        HSTRING *this,
        HSTRING a2)
{
  Microsoft::WRL::AgileRef *v2; // r15
  const unsigned __int16 *StringRawBuffer; // rax
  Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase *v5; // rcx
  int v6; // eax
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rbx
  const WCHAR *v10; // rax
  bool v11; // r13
  unsigned __int64 i; // r12
  int v13; // eax
  HSTRING v14; // rcx
  PCWSTR v15; // rax
  HSTRING v16; // r8
  Microsoft::WRL::Wrappers::Details *v17; // rcx
  HSTRING v18; // rax
  struct IShellItem *v19; // rsi
  const unsigned __int16 *v20; // rdi
  const unsigned __int16 *v21; // rbx
  const unsigned __int16 *v22; // rax
  HSTRING v23; // rax
  __int64 v24; // rdx
  HSTRING v25; // rcx
  IUnknown *pUnk; // [rsp+30h] [rbp-48h] BYREF
  __int64 v27; // [rsp+38h] [rbp-40h] BYREF
  HSTRING string; // [rsp+40h] [rbp-38h] BYREF
  __int64 v29; // [rsp+48h] [rbp-30h] BYREF
  const WCHAR *v30; // [rsp+50h] [rbp-28h]
  unsigned __int16 *v31[4]; // [rsp+58h] [rbp-20h] BYREF
  UINT32 length; // [rsp+C0h] [rbp+48h] BYREF
  HSTRING v33; // [rsp+C8h] [rbp+50h]
  struct IShellItem *v34; // [rsp+D0h] [rbp+58h] BYREF
  HSTRING v35; // [rsp+D8h] [rbp+60h] BYREF

  v33 = a2;
  v2 = (Microsoft::WRL::AgileRef *)(this + 9);
  if ( this[9] )
  {
    StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(this[12], 0LL);
    if ( !Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::_IsExcludedFromHistory(
            v5,
            StringRawBuffer) )
    {
      v34 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
      if ( *(_QWORD *)v2 )
      {
        v6 = Microsoft::WRL::AgileRef::InternalResolve(v2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&v34);
      }
      else
      {
        v34 = 0LL;
        v6 = -2147024809;
      }
      if ( v6 >= 0 )
      {
        v29 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
        if ( (int)HiddenProperties_GetPropStoreFromItem(v7, (IUnknown *)v34, v8, &v29) < 0 )
        {
          v27 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
          if ( (**(__int64 (__fastcall ***)(HSTRING, GUID *, __int64 *))this[8])(
                 this[8],
                 &GUID_811233d1_3151_4e14_83da_ad47404c0b41,
                 &v27) >= 0 )
          {
            v9 = v27;
            WindowsDeleteString(0LL);
            string = 0LL;
            if ( (*(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v9 + 72LL))(v9, &string) >= 0 )
            {
              v10 = WindowsGetStringRawBuffer(this[12], &length);
              v30 = v10;
              v11 = 0;
              for ( i = 0LL; i < 12; i += 2LL )
              {
                if ( v11 )
                  break;
                v13 = CompareStringOrdinal(v10, length, (LPCWCH)(&off_18048CF60)[i], -1, 1);
                v11 = v13 == 2;
                if ( v13 == 2 )
                {
                  v14 = this[14];
                  memset(v31, 0, 24);
                  v15 = WindowsGetStringRawBuffer(v14, 0LL);
                  if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
                              (WCHAR **)v31,
                              (HINSTANCE)&_ImageBase,
                              *(unsigned int *)((char *)&unk_18048CF6C + i * 8),
                              v15) >= 0 )
                  {
                    v17 = (Microsoft::WRL::Wrappers::Details *)this[13];
                    pUnk = 0LL;
                    if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(v17, 0LL, v16) )
                      v18 = this[13];
                    else
                      v18 = this[12];
                    v35 = v18;
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
                    v19 = v34;
                    v20 = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
                    v21 = (const unsigned __int16 *)WindowsGetStringRawBuffer(v33, 0LL);
                    v22 = (const unsigned __int16 *)WindowsGetStringRawBuffer(v35, 0LL);
                    if ( (int)CreateShellItemWithActionInformation(
                                v19,
                                v22,
                                v21,
                                v20,
                                v31[0],
                                (struct IShellItem **)&pUnk) >= 0 )
                    {
                      StoreItemInHistory((struct IShellItem *)pUnk);
                      v23 = 0LL;
                      v35 = 0LL;
                      if ( pUnk )
                      {
                        RoGetAgileReference(
                          AGILEREFERENCE_DEFAULT,
                          &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                          pUnk,
                          (IAgileReference **)&v35);
                        v23 = v35;
                      }
                      v24 = *(_QWORD *)v2;
                      v25 = 0LL;
                      v35 = 0LL;
                      *(_QWORD *)v2 = v23;
                      if ( v24 )
                      {
                        (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
                        v25 = v35;
                      }
                      if ( v25 )
                      {
                        v35 = 0LL;
                        (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v25 + 16LL))(v25);
                      }
                    }
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
                  }
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v31);
                }
                v10 = v30;
              }
            }
            WindowsDeleteString(string);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
    }
  }
}
