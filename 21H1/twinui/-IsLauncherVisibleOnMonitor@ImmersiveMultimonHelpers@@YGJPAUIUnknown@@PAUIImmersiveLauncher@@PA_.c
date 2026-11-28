/*
 * XREFs of ?IsLauncherVisibleOnMonitor@ImmersiveMultimonHelpers@@YGJPAUIUnknown@@PAUIImmersiveLauncher@@PA_N@Z @ 0x102338AD
 * Callers:
 *     ?_IsStartScreenVisible@CEdgeUiManager@@AAE_NXZ @ 0x102347DD (-_IsStartScreenVisible@CEdgeUiManager@@AAE_NXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ @ 0x100A19BE (-InternalRelease@-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?SHIsSameObject@@YGHPAUIUnknown@@0@Z @ 0x100C1E77 (-SHIsSameObject@@YGHPAUIUnknown@@0@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??4?$ComPtr@U?$IObservableVector@PAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsoft@@QAEAAV012@PAU?$IObservableVector@PAUIInspectable@@@Collections@Foundation@Windows@@@Z @ 0x10142EDD (--4-$ComPtr@U-$IObservableVector@PAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsof.c)
 */

HRESULT __userpurge ImmersiveMultimonHelpers::IsLauncherVisibleOnMonitor@<eax>(
        int a1@<edx>,
        IUnknown *a2@<ecx>,
        ImmersiveMultimonHelpers *this,
        struct IUnknown *a4,
        struct IImmersiveLauncher *a5,
        bool *a6)
{
  HRESULT v6; // edi
  void *v8; // esi
  void *v9; // ecx
  int v11; // [esp+Ch] [ebp-10h] BYREF
  int **v12; // [esp+10h] [ebp-Ch] BYREF
  void *v13; // [esp+14h] [ebp-8h] BYREF
  void *ppvOut; // [esp+18h] [ebp-4h] BYREF

  ppvOut = 0;
  v6 = 0;
  *(_BYTE *)this = 0;
  if ( a1 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IObservableVector<IInspectable *>>::operator=(
      (int *)&ppvOut,
      a1);
  }
  else
  {
    Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)&ppvOut);
    v6 = IUnknown_QueryService(
           a2,
           (const GUID *const)&SID_ImmersiveLauncher,
           &_GUID_d8d60399_a0f1_f987_5551_321fd1b49864,
           &ppvOut);
  }
  if ( v6 >= 0 )
  {
    v6 = (*(int (__thiscall **)(_DWORD, void *, int *))(*(_DWORD *)ppvOut + 28))(
           *(_DWORD *)(*(_DWORD *)ppvOut + 28),
           ppvOut,
           &v11);
    if ( v6 >= 0 )
    {
      if ( v11 )
      {
        v12 = 0;
        v8 = ppvOut;
        Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v12);
        v6 = (*(int (__thiscall **)(_DWORD, void *, int ***))(*(_DWORD *)v8 + 44))(
               *(_DWORD *)(*(_DWORD *)v8 + 44),
               v8,
               &v12);
        if ( v6 >= 0 )
        {
          v13 = 0;
          Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v13);
          v6 = IUnknown_QueryService(
                 a2,
                 &_GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                 &_GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                 &v13);
          if ( v6 >= 0 )
            *(_BYTE *)this = SHIsSameObject(v12, (int **)v13) != 0;
          Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v13);
        }
        Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v12);
      }
    }
  }
  v9 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0;
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
  }
  return v6;
}
