/*
 * XREFs of ?Stop@CreateObjectTaskDelegate@@UAGJPAJ@Z @ 0x69BE3970
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??0?$ActivityBase@VCoCreateInstanceAsSystemTaskServerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x69BE2936 (--0-$ActivityBase@VCoCreateInstanceAsSystemTaskServerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgRefl.c)
 *     ??1TaskServerDelegateStop@CoCreateInstanceAsSystemTelemetry@@QAE@XZ @ 0x69BE2ADB (--1TaskServerDelegateStop@CoCreateInstanceAsSystemTelemetry@@QAE@XZ.c)
 *     ?StartActivity@TaskServerDelegateStop@CoCreateInstanceAsSystemTelemetry@@QAEXXZ @ 0x69BE36F4 (-StartActivity@TaskServerDelegateStop@CoCreateInstanceAsSystemTelemetry@@QAEXXZ.c)
 *     ?Stop@?$ActivityBase@VCoCreateInstanceAsSystemTaskServerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x69BE386B (-Stop@-$ActivityBase@VCoCreateInstanceAsSystemTaskServerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgR.c)
 */

void *__thiscall CreateObjectTaskDelegate::Stop(void *ecx0, CreateObjectTaskDelegate *this, int *a3)
{
  void *v3; // eax
  void *v4; // esi
  int v5; // ecx
  unsigned int v7; // [esp+0h] [ebp-DCh]
  const char *v8; // [esp+4h] [ebp-D8h]
  int v9; // [esp+8h] [ebp-D4h]
  _DWORD v10[47]; // [esp+10h] [ebp-CCh] BYREF

  wil::ActivityBase<CoCreateInstanceAsSystemTaskServerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CoCreateInstanceAsSystemTaskServerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v10,
    (int)"TaskServerDelegateStop",
    (int)ecx0);
  v10[0] = &CoCreateInstanceAsSystemTelemetry::TaskServerDelegateStop::`vftable';
  CoCreateInstanceAsSystemTelemetry::TaskServerDelegateStop::StartActivity((CoCreateInstanceAsSystemTelemetry::TaskServerDelegateStop *)v10);
  v3 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, int *))(**((_DWORD **)this + 3) + 16))(
                 *(_DWORD *)(**((_DWORD **)this + 3) + 16),
                 *((_DWORD *)this + 3),
                 a3);
  v4 = v3;
  if ( (int)v3 >= 0 )
  {
    SafeRelease<IBrowserProgressSessionProvider>((int *)this + 3);
    wil::ActivityBase<CoCreateInstanceAsSystemTaskServerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (int)v10,
      v5);
    v4 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\createobjecttask.cpp", v3, v7, v8, v9);
  }
  CoCreateInstanceAsSystemTelemetry::TaskServerDelegateStop::~TaskServerDelegateStop((CoCreateInstanceAsSystemTelemetry::TaskServerDelegateStop *)v10);
  return v4;
}
