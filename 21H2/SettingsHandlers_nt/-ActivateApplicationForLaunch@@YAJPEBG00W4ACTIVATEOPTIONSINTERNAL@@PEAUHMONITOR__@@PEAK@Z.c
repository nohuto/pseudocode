/*
 * XREFs of ?ActivateApplicationForLaunch@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z @ 0x1802111E0
 * Callers:
 *     ?DoGenericAsyncWork@RetailDemoSecretTapActionSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x180186200 (-DoGenericAsyncWork@RetailDemoSecretTapActionSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     ?_ActivateApplicationForLaunchHelperWithWindowFactory@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAUICoreWindowFactory@Core@UI@Windows@@PEAK@Z @ 0x180210E54 (-_ActivateApplicationForLaunchHelperWithWindowFactory@@YAJPEAUIApplicationActivationManagerPriv@.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ActivateApplicationForLaunch(__int64 a1, const WCHAR *a2, __int64 a3, int a4)
{
  __int64 v5; // rdx
  int Instance; // ebx
  __int64 v7; // r9
  IUnknown *v8; // rcx
  __int64 v10; // [rsp+20h] [rbp-28h]
  __int64 v11; // [rsp+28h] [rbp-20h]
  IUnknown *v12; // [rsp+60h] [rbp+18h] BYREF
  int v13; // [rsp+68h] [rbp+20h] BYREF

  v13 = a4;
  v12 = 0LL;
  Instance = CoCreateInstance(
               &CLSID_ApplicationActivationManager,
               0LL,
               1u,
               &GUID_54e4c428_d1d4_47d4_ade6_46c829114a7d,
               (LPVOID *)&v12);
  if ( Instance >= 0 )
  {
    v13 = 0;
    Instance = _ActivateApplicationForLaunchHelperWithWindowFactory(v12, v5, a2, v7, v10, v11, 0LL, &v13);
  }
  v8 = v12;
  if ( v12 )
  {
    v12 = 0LL;
    ((void (__fastcall *)(IUnknown *))v8->Release)(v8);
  }
  return (unsigned int)Instance;
}
