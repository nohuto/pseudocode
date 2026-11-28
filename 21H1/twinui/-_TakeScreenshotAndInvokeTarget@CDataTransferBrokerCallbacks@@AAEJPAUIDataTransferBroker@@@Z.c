/*
 * XREFs of ?_TakeScreenshotAndInvokeTarget@CDataTransferBrokerCallbacks@@AAEJPAUIDataTransferBroker@@@Z @ 0x1036A094
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a97a167e83a722eee6df1286039a4037___::Run @ 0x10369690 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_a97a167e83a722eee6df1286039a4037___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?TakeSharableScreenshot@CScreenShooter@@SGJPAUHWND__@@PAPAUIDataProviderHandler@DataTransfer@ApplicationModel@Windows@@@Z @ 0x103FBA3E (-TakeSharableScreenshot@CScreenShooter@@SGJPAUHWND__@@PAPAUIDataProviderHandler@DataTransfer@App.c)
 */

int __thiscall CDataTransferBrokerCallbacks::_TakeScreenshotAndInvokeTarget(
        CDataTransferBrokerCallbacks *this,
        struct IDataTransferBroker *a2)
{
  int v3; // edi
  _RTL_CRITICAL_SECTION *v4; // esi
  int v5; // ebx
  int v6; // edi
  HWND v8; // [esp+0h] [ebp-30h]
  struct Windows::ApplicationModel::DataTransfer::IDataProviderHandler **v9; // [esp+4h] [ebp-2Ch]
  int v11; // [esp+10h] [ebp-20h] BYREF
  HSTRING_HEADER hstringHeader; // [esp+14h] [ebp-1Ch] BYREF
  int v13; // [esp+28h] [ebp-8h]

  v11 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v11);
  v3 = CScreenShooter::TakeSharableScreenshot(v8, v9);
  if ( v3 >= 0 )
  {
    v4 = (_RTL_CRITICAL_SECTION *)((char *)this + 48);
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
    v5 = *((_DWORD *)this + 11);
    v13 = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Shell IDList Array", 0x13u, 0x12u);
    v3 = (*(int (__thiscall **)(_DWORD, int, int, int))(*(_DWORD *)v5 + 60))(
           *(_DWORD *)(*(_DWORD *)v5 + 60),
           v5,
           v13,
           v11);
    if ( v3 >= 0 )
    {
      v13 = 0;
      v6 = *((_DWORD *)this + 11);
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Bitmap", 7u, 6u);
      v3 = (*(int (__thiscall **)(_DWORD, int, int, int))(*(_DWORD *)v6 + 60))(
             *(_DWORD *)(*(_DWORD *)v6 + 60),
             v6,
             v13,
             v11);
    }
    LeaveCriticalSection(v4);
    if ( v3 >= 0 )
      v3 = (*(int (__thiscall **)(_DWORD, struct IDataTransferBroker *))(*(_DWORD *)a2 + 96))(
             *(_DWORD *)(*(_DWORD *)a2 + 96),
             a2);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v11);
  return v3;
}
