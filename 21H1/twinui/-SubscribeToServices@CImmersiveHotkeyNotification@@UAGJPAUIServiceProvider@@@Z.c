/*
 * XREFs of ?SubscribeToServices@CImmersiveHotkeyNotification@@UAGJPAUIServiceProvider@@@Z @ 0x100F8320
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ @ 0x100A19BE (-InternalRelease@-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CImmersiveHotkeyNotification::SubscribeToServices(
        CImmersiveHotkeyNotification *this,
        struct IServiceProvider *a2)
{
  int result; // eax
  _DWORD *v3; // edi
  int v4; // ecx

  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 18);
  result = ((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, SID *, GUID *, char *))a2->QueryService)(
             a2->QueryService,
             a2,
             &SID_IImmersiveMonitorService,
             &_GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
             (char *)this + 72);
  if ( result >= 0 )
  {
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 19);
    result = ((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
               a2->QueryService,
               a2,
               &IID_IImmersiveApplicationManager,
               &_GUID_bf63999f_7411_40da_861c_df72c0ffee84,
               (char *)this + 76);
    if ( result >= 0 )
    {
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 16);
      result = ((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
                 a2->QueryService,
                 a2,
                 &IID_IImmersiveSystemMode,
                 &_GUID_ea9aac7d_0cac_4ceb_981c_4545a28bada2,
                 (char *)this + 64);
      if ( result >= 0 )
      {
        Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)this + 17);
        result = ((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, SID *, GUID *, char *))a2->QueryService)(
                   a2->QueryService,
                   a2,
                   &SID_ImmersiveLauncher,
                   &_GUID_d8d60399_a0f1_f987_5551_321fd1b49864,
                   (char *)this + 68);
        if ( result >= 0 )
        {
          Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)this + 20);
          result = ((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, int (*)(), GUID *, char *))a2->QueryService)(
                     a2->QueryService,
                     a2,
                     sub_10035A74,
                     &_GUID_b8e97d25_4032_4a8e_9521_528efa5f4459,
                     (char *)this + 80);
          if ( result >= 0 )
          {
            v3 = (_DWORD *)((char *)this + 88);
            v4 = *((_DWORD *)this + 22);
            if ( v4 )
            {
              *v3 = 0;
              (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
            }
            return ((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, GUID *, GUID *, _DWORD *))a2->QueryService)(
                     a2->QueryService,
                     a2,
                     &_GUID_d6f29401_6ea3_4757_a73c_b30abb699dc3,
                     &_GUID_d6f29401_6ea3_4757_a73c_b30abb699dc3,
                     v3);
          }
        }
      }
    }
  }
  return result;
}
