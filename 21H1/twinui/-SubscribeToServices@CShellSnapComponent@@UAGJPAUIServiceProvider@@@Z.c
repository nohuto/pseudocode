/*
 * XREFs of ?SubscribeToServices@CShellSnapComponent@@UAGJPAUIServiceProvider@@@Z @ 0x100FE740
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ @ 0x100A19BE (-InternalRelease@-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__stdcall CShellSnapComponent::SubscribeToServices(CShellSnapComponent *this, struct IServiceProvider *a2)
{
  void *v2; // eax
  void *v3; // esi
  void *v4; // eax
  void *v5; // eax
  void *v6; // eax
  _DWORD *v7; // eax
  int v8; // ecx
  void *v9; // eax
  void *v10; // eax
  _DWORD *v11; // edi
  int v12; // ecx
  void *v13; // eax
  unsigned int v15; // [esp+0h] [ebp-Ch]
  const char *v16; // [esp+4h] [ebp-8h]
  int v17; // [esp+8h] [ebp-4h]
  int retaddr; // [esp+10h] [ebp+4h]

  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 15);
  v2 = (void *)((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
                 a2->QueryService,
                 a2,
                 &_GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
                 &_GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
                 (char *)this + 60);
  v3 = v2;
  if ( (int)v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      116,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      v2,
      v15,
      v16,
      v17);
  }
  else
  {
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 14);
    v4 = (void *)((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, SID *, GUID *, char *))a2->QueryService)(
                   a2->QueryService,
                   a2,
                   &SID_IImmersiveMonitorService,
                   &_GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
                   (char *)this + 56);
    v3 = v4;
    if ( (int)v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        117,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
        v4,
        v15,
        v16,
        v17);
    }
    else
    {
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 20);
      v5 = (void *)((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, int *, GUID *, char *))a2->QueryService)(
                     a2->QueryService,
                     a2,
                     dword_1003471C,
                     &_GUID_4214f6fa_eb36_4e2f_9ca2_23fdc1832df7,
                     (char *)this + 80);
      v3 = v5;
      if ( (int)v5 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          118,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
          v5,
          v15,
          v16,
          v17);
      }
      else
      {
        Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)this + 21);
        v6 = (void *)((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
                       a2->QueryService,
                       a2,
                       &_GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
                       &_GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
                       (char *)this + 84);
        v3 = v6;
        if ( (int)v6 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            119,
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
            v6,
            v15,
            v16,
            v17);
        }
        else
        {
          v7 = (_DWORD *)((char *)this + 76);
          v8 = *((_DWORD *)this + 19);
          if ( v8 )
          {
            *v7 = 0;
            (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
            v7 = (_DWORD *)((char *)this + 76);
          }
          v9 = (void *)((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, SID *, GUID *, _DWORD *))a2->QueryService)(
                         a2->QueryService,
                         a2,
                         &SID_MultitaskingViewServiceProvider,
                         &_GUID_90adbab9_cdb8_43dd_8daa_ba1180be5215,
                         v7);
          v3 = v9;
          if ( (int)v9 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              120,
              retaddr,
              (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
              v9,
              v15,
              v16,
              v17);
          }
          else
          {
            Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)this + 23);
            v10 = (void *)((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
                            a2->QueryService,
                            a2,
                            &_GUID_05ac56a6_baf7_414f_b92c_7156052701de,
                            &_GUID_05ac56a6_baf7_414f_b92c_7156052701de,
                            (char *)this + 92);
            v3 = v10;
            if ( (int)v10 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                121,
                retaddr,
                (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
                v10,
                v15,
                v16,
                v17);
            }
            else
            {
              v11 = (_DWORD *)((char *)this + 96);
              v12 = *((_DWORD *)this + 24);
              if ( v12 )
              {
                *v11 = 0;
                (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v12 + 8))(*(_DWORD *)(*(_DWORD *)v12 + 8), v12);
              }
              v13 = (void *)((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, GUID *, GUID *, _DWORD *))a2->QueryService)(
                              a2->QueryService,
                              a2,
                              &_GUID_45b9a96a_a75e_486a_be8f_12055bb1d55c,
                              &_GUID_45b9a96a_a75e_486a_be8f_12055bb1d55c,
                              v11);
              v3 = v13;
              if ( (int)v13 >= 0 )
                return 0;
              wil::details::in1diag3::Return_Hr(
                122,
                retaddr,
                (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
                v13,
                v15,
                v16,
                v17);
            }
          }
        }
      }
    }
  }
  return v3;
}
