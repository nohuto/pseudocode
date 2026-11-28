/*
 * XREFs of ?OnViewHidden@CDevicePickerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180204870
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013DC0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18002AD38 (-ResultFromKnownLastError@@YAJXZ.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18002C42C (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x18003B050 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180071B68 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ??$invoke@P6AHPEAX@ZAEAPEAX@wistd@@YAH$$QEAP6AHPEAX@ZAEAPEAX@Z @ 0x18009F0DC (--$invoke@P6AHPEAX@ZAEAPEAX@wistd@@YAH$$QEAP6AHPEAX@ZAEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x18012DE98 (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 *     WPP_SF_d @ 0x18016CBE8 (WPP_SF_d.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_aa9ae197263fc78371721684e7a3c9e6___ @ 0x180203AA4 (Windows--Internal--ComTaskPool--QueueTask__lambda_aa9ae197263fc78371721684e7a3c9e6___.c)
 *     _lambda_aa9ae197263fc78371721684e7a3c9e6_::_lambda_aa9ae197263fc78371721684e7a3c9e6_ @ 0x180203B30 (_lambda_aa9ae197263fc78371721684e7a3c9e6_--_lambda_aa9ae197263fc78371721684e7a3c9e6_.c)
 *     _lambda_aa9ae197263fc78371721684e7a3c9e6_::__lambda_aa9ae197263fc78371721684e7a3c9e6_ @ 0x180203CE0 (_lambda_aa9ae197263fc78371721684e7a3c9e6_--__lambda_aa9ae197263fc78371721684e7a3c9e6_.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIDevicePickerExperienceManager@Experience@Shell@Internal@Windows@@UILightDismissNotification@@UIClosable@Foundation@8@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180204F00 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIDev_ea_180204F00.c)
 *     ?UnregisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAXXZ @ 0x180231324 (-UnregisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CDevicePickerExperienceManager::OnViewHidden(
        CDevicePickerExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  _DWORD *v3; // rcx
  _QWORD *v4; // rsi
  char *v5; // rdi
  signed int Error; // eax
  int v7; // eax
  char *v8; // rdx
  signed __int64 v9; // rax
  signed __int64 v10; // rtt
  __int64 v11; // rax
  __int64 v12; // rcx
  char *v13; // rcx
  __int64 v15; // [rsp+38h] [rbp-39h] BYREF
  char *v16; // [rsp+40h] [rbp-31h] BYREF
  char *v17; // [rsp+48h] [rbp-29h] BYREF
  char v18; // [rsp+50h] [rbp-21h]
  char *v19; // [rsp+58h] [rbp-19h] BYREF
  __int64 (__fastcall *v20[2])(_QWORD); // [rsp+60h] [rbp-11h] BYREF
  __int64 v21[4]; // [rsp+70h] [rbp-1h] BYREF
  char v22[32]; // [rsp+90h] [rbp+1Fh] BYREF

  v20[1] = (__int64 (__fastcall *)(_QWORD))-2LL;
  v3 = (_DWORD *)*((_QWORD *)wil::details::static_lazy<SingleViewExperienceLogging>::get(
                               (__int64)this,
                               _lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)
                 + 1);
  if ( *v3 > 5u )
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)v3,
      (unsigned __int8 *)dword_1804E1791,
      0LL,
      0LL,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v22);
  SingleViewLightDismissHelper::UnregisterWithLightDismiss((CDevicePickerExperienceManager *)((char *)this + 24));
  v4 = (_QWORD *)((char *)this + 72);
  if ( *((_QWORD *)this + 9) && *((_DWORD *)this + 26) )
  {
    v17 = 0LL;
    v18 = 0;
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      (void **)&v17,
      0LL);
    v5 = (char *)OpenProcess(0x100000u, 0, *((_DWORD *)this + 26));
    v17 = v5;
    if ( v5 )
      Error = 0;
    else
      Error = ResultFromKnownLastError();
    if ( Error >= 0 )
    {
      v8 = (char *)this - 48;
      v16 = (char *)this - 48;
      if ( this != (CDevicePickerExperienceManager *)48 )
      {
        v9 = *((_QWORD *)v8 + 5);
        while ( v9 >= 0 )
        {
          if ( (_DWORD)v9 != 0x7FFFFFFF )
          {
            v10 = v9;
            v9 = _InterlockedCompareExchange64((volatile signed __int64 *)v8 + 5, v9 + 1, v9);
            if ( v10 != v9 )
              continue;
          }
          goto LABEL_23;
        }
        Microsoft::WRL::Details::StrongReference::IncrementStrongReference(
          (Microsoft::WRL::Details *)(2 * v9 + 16),
          (volatile int *)v8);
      }
LABEL_23:
      v15 = *v4;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v15);
      v11 = lambda_aa9ae197263fc78371721684e7a3c9e6_::_lambda_aa9ae197263fc78371721684e7a3c9e6_(
              (__int64)v21,
              (volatile int *)&v16,
              &v15,
              (__int64)&v17);
      Windows::Internal::ComTaskPool::QueueTask__lambda_aa9ae197263fc78371721684e7a3c9e6___(v12, v11);
      lambda_aa9ae197263fc78371721684e7a3c9e6_::__lambda_aa9ae197263fc78371721684e7a3c9e6_(v21);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
      v13 = v16;
      if ( v16 )
      {
        v16 = 0LL;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IDevicePickerExperienceManager,ILightDismissNotification,Windows::Foundation::IClosable>::Release(v13);
      }
      v5 = v17;
    }
    else
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x17u,
          (__int64)&WPP_a67dcd5ae81138d492bef7956d116ab5_Traceguids,
          Error);
      v7 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v4 + 40LL))(*v4);
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x1Bu,
          (__int64)&WPP_a67dcd5ae81138d492bef7956d116ab5_Traceguids,
          v7);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 9);
    *((_DWORD *)this + 26) = 0;
    if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      v19 = v5;
      v20[0] = (__int64 (__fastcall *)(_QWORD))CloseHandle;
      wistd::invoke<int (*)(void *),void * &>(v20, &v19);
    }
  }
  return 0LL;
}
