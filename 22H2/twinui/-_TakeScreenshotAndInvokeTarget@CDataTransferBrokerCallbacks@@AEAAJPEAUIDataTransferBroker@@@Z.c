/*
 * XREFs of ?_TakeScreenshotAndInvokeTarget@CDataTransferBrokerCallbacks@@AEAAJPEAUIDataTransferBroker@@@Z @ 0x18037790C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_aa9e6d4d14fea851c7e692cac16089b8___::Run @ 0x180376C20 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_aa9e6d4d14fea851c7e692cac16089b8___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18002B1AC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ?TakeSharableScreenshot@CScreenShooter@@SAJPEAUHWND__@@PEAPEAUIDataProviderHandler@DataTransfer@ApplicationModel@Windows@@@Z @ 0x1804341AC (-TakeSharableScreenshot@CScreenShooter@@SAJPEAUHWND__@@PEAPEAUIDataProviderHandler@DataTransfer@.c)
 */

__int64 __fastcall CDataTransferBrokerCallbacks::_TakeScreenshotAndInvokeTarget(
        CDataTransferBrokerCallbacks *this,
        struct IDataTransferBroker *a2)
{
  int v4; // edi
  __int64 v5; // rdi
  __int64 v6; // rdi
  struct Windows::ApplicationModel::DataTransfer::IDataProviderHandler *v8; // [rsp+20h] [rbp-48h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-40h] BYREF
  __int64 v10; // [rsp+40h] [rbp-28h]

  v8 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  v4 = CScreenShooter::TakeSharableScreenshot(*((HWND *)this + 18), &v8);
  if ( v4 >= 0 )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 96));
    v5 = *((_QWORD *)this + 11);
    v10 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Shell IDList Array", 0x13u, 0x12u);
    v4 = (*(__int64 (__fastcall **)(__int64, __int64, struct Windows::ApplicationModel::DataTransfer::IDataProviderHandler *))(*(_QWORD *)v5 + 120LL))(
           v5,
           v10,
           v8);
    if ( v4 >= 0 )
    {
      v6 = *((_QWORD *)this + 11);
      v10 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Bitmap", 7u, 6u);
      v4 = (*(__int64 (__fastcall **)(__int64, __int64, struct Windows::ApplicationModel::DataTransfer::IDataProviderHandler *))(*(_QWORD *)v6 + 120LL))(
             v6,
             v10,
             v8);
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 96));
    if ( v4 >= 0 )
      v4 = (*(__int64 (__fastcall **)(struct IDataTransferBroker *))(*(_QWORD *)a2 + 192LL))(a2);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  return (unsigned int)v4;
}
