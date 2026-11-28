/*
 * XREFs of ?SubscribeToServices@TabletModeController@@UAGJPAUIServiceProvider@@@Z @ 0x100F6210
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$As@UIImmersiveMonitorManager@@@?$ComPtr@UIImmersiveMonitorNotificationService@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitorManager@@@WRL@Microsoft@@@Details@12@@Z @ 0x100F81AA (--$As@UIImmersiveMonitorManager@@@-$ComPtr@UIImmersiveMonitorNotificationService@@@WRL@Microsoft.c)
 *     ??1_lambda_f6e45b0439dfc41e2bdeb38644cf7da0_@@QAE@XZ @ 0x10131980 (--1_lambda_f6e45b0439dfc41e2bdeb38644cf7da0_@@QAE@XZ.c)
 *     ??$MakeAndInitialize@VCreationThreadDispatcher@@V1@$$V@Details@WRL@Microsoft@@YGJV?$ComPtrRef@V?$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@@012@@Z @ 0x102328E9 (--$MakeAndInitialize@VCreationThreadDispatcher@@V1@$$V@Details@WRL@Microsoft@@YGJV-$ComPtrRef@V-.c)
 */

void *__stdcall TabletModeController::SubscribeToServices(TabletModeController *this, struct IServiceProvider *a2)
{
  void *v2; // eax
  void *v3; // esi
  int v4; // edx
  int v5; // edx
  _DWORD *v6; // eax
  int v7; // ecx
  unsigned int v9; // [esp+0h] [ebp-18h]
  const char *v10; // [esp+4h] [ebp-14h]
  int v11; // [esp+8h] [ebp-10h]
  int v12; // [esp+Ch] [ebp-Ch] BYREF
  int v13; // [esp+10h] [ebp-8h] BYREF
  int v14; // [esp+14h] [ebp-4h] BYREF
  int retaddr; // [esp+1Ch] [ebp+4h]

  v12 = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v12);
  v2 = (void *)((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, GUID *, GUID *, int *))a2->QueryService)(
                 a2->QueryService,
                 a2,
                 &IID_IImmersiveWindowMessageService,
                 &_GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
                 &v12);
  v3 = v2;
  if ( (int)v2 >= 0 )
  {
    v14 = 0;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v14);
    v3 = (void *)((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, SID *, GUID *, int *))a2->QueryService)(
                   a2->QueryService,
                   a2,
                   &SID_IImmersiveMonitorService,
                   &_GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
                   &v14);
    if ( (int)v3 < 0 )
    {
      v4 = 153;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        v4,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
        v3,
        v9,
        v10,
        v11);
LABEL_25:
      _lambda_f6e45b0439dfc41e2bdeb38644cf7da0_::~_lambda_f6e45b0439dfc41e2bdeb38644cf7da0_((_lambda_f6e45b0439dfc41e2bdeb38644cf7da0_ *)&v14);
      goto LABEL_26;
    }
    v3 = (void *)Microsoft::WRL::ComPtr<IImmersiveMonitorNotificationService>::As<IImmersiveMonitorManager>((char *)this + 88);
    if ( (int)v3 < 0 )
    {
      v4 = 154;
      goto LABEL_7;
    }
    v13 = 0;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v13);
    v3 = (void *)((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, GUID *, GUID *, int *))a2->QueryService)(
                   a2->QueryService,
                   a2,
                   &IID_IImmersiveSessionIdleDetector,
                   &_GUID_a340ae45_86bf_4c9c_b6c8_6109ca1e2f29,
                   &v13);
    if ( (int)v3 >= 0 )
    {
      v3 = (void *)(*(int (__thiscall **)(_DWORD, int, char *, char *))(*(_DWORD *)v13 + 16))(
                     *(_DWORD *)(*(_DWORD *)v13 + 16),
                     v13,
                     this != (TabletModeController *)20 ? (char *)this + 52 : 0,
                     (char *)this + 96);
      if ( (int)v3 >= 0 )
      {
        v3 = (void *)(*(int (__thiscall **)(_DWORD, int, int, char *, char *))(*(_DWORD *)v12 + 12))(
                       *(_DWORD *)(*(_DWORD *)v12 + 12),
                       v12,
                       26,
                       this != (TabletModeController *)20 ? (char *)this + 44 : 0,
                       (char *)this + 84);
        if ( (int)v3 >= 0 )
        {
          v3 = (void *)(*(int (__thiscall **)(_DWORD, int, char *, char *))(*(_DWORD *)v14 + 12))(
                         *(_DWORD *)(*(_DWORD *)v14 + 12),
                         v14,
                         this != (TabletModeController *)20 ? (char *)this + 48 : 0,
                         (char *)this + 92);
          if ( (int)v3 >= 0 )
          {
            v6 = (_DWORD *)((char *)this + 112);
            v7 = *((_DWORD *)this + 28);
            if ( v7 )
            {
              *v6 = 0;
              (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
              v6 = (_DWORD *)((char *)this + 112);
            }
            v3 = (void *)((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, GUID *, GUID *, _DWORD *))a2->QueryService)(
                           a2->QueryService,
                           a2,
                           &_GUID_c16d3efd_5c6f_462b_86f1_858082a48bb1,
                           &_GUID_c16d3efd_5c6f_462b_86f1_858082a48bb1,
                           v6);
            if ( (int)v3 >= 0 )
            {
              v3 = (void *)Microsoft::WRL::Details::MakeAndInitialize<CreationThreadDispatcher,CreationThreadDispatcher,>((char *)this + 428);
              if ( (int)v3 >= 0 )
              {
                v3 = 0;
                goto LABEL_24;
              }
              v5 = 165;
            }
            else
            {
              v5 = 163;
            }
          }
          else
          {
            v5 = 161;
          }
        }
        else
        {
          v5 = 160;
        }
      }
      else
      {
        v5 = 159;
      }
    }
    else
    {
      v5 = 157;
    }
    wil::details::in1diag3::Return_Hr(
      v5,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      v3,
      v9,
      v10,
      v11);
LABEL_24:
    _lambda_f6e45b0439dfc41e2bdeb38644cf7da0_::~_lambda_f6e45b0439dfc41e2bdeb38644cf7da0_((_lambda_f6e45b0439dfc41e2bdeb38644cf7da0_ *)&v13);
    goto LABEL_25;
  }
  wil::details::in1diag3::Return_Hr(
    150,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
    v2,
    v9,
    v10,
    v11);
LABEL_26:
  _lambda_f6e45b0439dfc41e2bdeb38644cf7da0_::~_lambda_f6e45b0439dfc41e2bdeb38644cf7da0_((_lambda_f6e45b0439dfc41e2bdeb38644cf7da0_ *)&v12);
  return v3;
}
