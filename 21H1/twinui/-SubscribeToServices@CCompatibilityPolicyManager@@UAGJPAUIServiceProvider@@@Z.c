/*
 * XREFs of ?SubscribeToServices@CCompatibilityPolicyManager@@UAGJPAUIServiceProvider@@@Z @ 0x100FDF30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Register@CImmersiveMonitorManager@@EAGJPAUIImmersiveMonitorNotification@@PAK@Z @ 0x100E4500 (-Register@CImmersiveMonitorManager@@EAGJPAUIImmersiveMonitorNotification@@PAK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_SubscribeToTabletModeNotifications@CCompatibilityPolicyManager@@AAEJXZ @ 0x10124494 (-_SubscribeToTabletModeNotifications@CCompatibilityPolicyManager@@AAEJXZ.c)
 */

IUnknown *__stdcall CCompatibilityPolicyManager::SubscribeToServices(
        CCompatibilityPolicyManager *this,
        struct IServiceProvider *a2)
{
  int v2; // ecx
  IUnknown *v3; // eax
  IUnknown *v4; // esi
  IUnknown *v5; // eax
  IUnknown *v6; // eax
  int (__thiscall *v7)(_DWORD, _DWORD, char *, char *); // ecx
  IUnknown *v8; // eax
  IUnknown *v9; // eax
  RTL_SRWLOCK *v10; // edx
  IUnknown *(__stdcall *v11)(RTL_SRWLOCK *, struct IUnknown *, unsigned int *); // esi
  IUnknown *v12; // eax
  struct IUnknown *v14; // [esp-8h] [ebp-14h]
  unsigned int *v15; // [esp-4h] [ebp-10h]
  unsigned int v16; // [esp+0h] [ebp-Ch]
  const char *v17; // [esp+4h] [ebp-8h]
  int v18; // [esp+8h] [ebp-4h]
  int retaddr; // [esp+10h] [ebp+4h]

  v2 = *((_DWORD *)this + 19);
  if ( v2 )
  {
    *((_DWORD *)this + 19) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  }
  v3 = (IUnknown *)((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
                     a2->QueryService,
                     a2,
                     &_GUID_7cd9be4a_c818_4888_8a3b_b98dc23ef75d,
                     &_GUID_7cd9be4a_c818_4888_8a3b_b98dc23ef75d,
                     (char *)this + 76);
  v4 = v3;
  if ( (int)v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      14,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp",
      v3,
      v16,
      v17,
      v18);
  }
  else
  {
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 17);
    v5 = (IUnknown *)((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
                       a2->QueryService,
                       a2,
                       &_GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
                       &_GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
                       (char *)this + 68);
    v4 = v5;
    if ( (int)v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        15,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp",
        v5,
        v16,
        v17,
        v18);
    }
    else
    {
      v6 = (IUnknown *)CCompatibilityPolicyManager::_SubscribeToTabletModeNotifications((char *)this - 20);
      v4 = v6;
      if ( (int)v6 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          16,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp",
          v6,
          v16,
          v17,
          v18);
      }
      else
      {
        v7 = *(int (__thiscall **)(_DWORD, _DWORD, char *, char *))(**((_DWORD **)this + 17) + 48);
        v8 = (IUnknown *)v7(
                           v7,
                           *((_DWORD *)this + 17),
                           this != (CCompatibilityPolicyManager *)20 ? (char *)this + 52 : 0,
                           (char *)this + 108);
        v4 = v8;
        if ( (int)v8 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            17,
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp",
            v8,
            v16,
            v17,
            v18);
        }
        else
        {
          Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 18);
          v9 = (IUnknown *)((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, SID *, GUID *, char *))a2->QueryService)(
                             a2->QueryService,
                             a2,
                             &SID_IImmersiveMonitorService,
                             &_GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
                             (char *)this + 72);
          v4 = v9;
          if ( (int)v9 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              20,
              retaddr,
              (wil::details::in1diag3 *)"shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp",
              v9,
              v16,
              v17,
              v18);
          }
          else
          {
            v10 = (RTL_SRWLOCK *)*((_DWORD *)this + 18);
            v15 = (unsigned int *)((char *)this + 112);
            v14 = this != (CCompatibilityPolicyManager *)20 ? (struct IUnknown *)((unsigned int)this + 56) : 0;
            v11 = (IUnknown *(__stdcall *)(RTL_SRWLOCK *, struct IUnknown *, unsigned int *))*((_DWORD *)v10->Ptr + 3);
            if ( v11 == CImmersiveMonitorManager::Register )
              v12 = CImmersiveMonitorManager::Register(v10, v14, v15);
            else
              v12 = (IUnknown *)((int (__thiscall *)(_DWORD, RTL_SRWLOCK *, struct IUnknown *, unsigned int *))v11)(
                                  *((_DWORD *)v10->Ptr + 3),
                                  v10,
                                  v14,
                                  v15);
            v4 = v12;
            if ( (int)v12 >= 0 )
              return 0;
            wil::details::in1diag3::Return_Hr(
              21,
              retaddr,
              (wil::details::in1diag3 *)"shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp",
              v12,
              v16,
              v17,
              v18);
          }
        }
      }
    }
  }
  return v4;
}
