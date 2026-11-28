/*
 * XREFs of ?_EvaluateSharingData@DeviceHierarchy@@AEAAXXZ @ 0x1804416A8
 * Callers:
 *     ?s_ProxyWndProc@DeviceHierarchy@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180442160 (-s_ProxyWndProc@DeviceHierarchy@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ?ProximitySendSupportsDataPackage@@YA_NPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z @ 0x18037F284 (-ProximitySendSupportsDataPackage@@YA_NPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@.c)
 */

void __fastcall DeviceHierarchy::_EvaluateSharingData(DeviceHierarchy *this)
{
  __int64 v2; // rbx
  int v3; // [rsp+30h] [rbp+8h] BYREF
  struct Windows::ApplicationModel::DataTransfer::IDataPackage *v4; // [rsp+38h] [rbp+10h] BYREF

  if ( (*(int (__fastcall **)(_QWORD))(**((_QWORD **)this + 27) + 184LL))(*((_QWORD *)this + 27)) >= 0
    && (*(int (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 27) + 40LL))(*((_QWORD *)this + 27), &v3) >= 0
    && v3
    && (*(int (__fastcall **)(_QWORD, _QWORD, char *))(**((_QWORD **)this + 27) + 48LL))(
         *((_QWORD *)this + 27),
         0LL,
         (char *)this + 272) >= 0 )
  {
    v4 = 0LL;
    v2 = *((_QWORD *)this + 27);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v4);
    if ( (*(int (__fastcall **)(__int64, struct Windows::ApplicationModel::DataTransfer::IDataPackage **))(*(_QWORD *)v2 + 112LL))(
           v2,
           &v4) >= 0
      && ProximitySendSupportsDataPackage(v4) )
    {
      *((_BYTE *)this + 441) = 1;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v4);
  }
  *((_BYTE *)this + 440) = 1;
}
