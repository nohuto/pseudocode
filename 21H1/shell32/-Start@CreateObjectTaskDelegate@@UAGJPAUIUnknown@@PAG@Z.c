/*
 * XREFs of ?Start@CreateObjectTaskDelegate@@UAGJPAUIUnknown@@PAG@Z @ 0x69BE3430
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?put@?$com_ptr_t@UICreateObject@@Uerr_returncode_policy@wil@@@wil@@QAEPAPAUICreateObject@@XZ @ 0x69998CFD (-put@-$com_ptr_t@UICreateObject@@Uerr_returncode_policy@wil@@@wil@@QAEPAPAUICreateObject@@XZ.c)
 *     ??0?$ActivityBase@VCoCreateInstanceAsSystemTaskServerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x69BE2936 (--0-$ActivityBase@VCoCreateInstanceAsSystemTaskServerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgRefl.c)
 *     ??1TaskServerDelegateStart@CoCreateInstanceAsSystemTelemetry@@QAE@XZ @ 0x69BE2A7A (--1TaskServerDelegateStart@CoCreateInstanceAsSystemTelemetry@@QAE@XZ.c)
 *     ?StartActivity@TaskServerDelegateStart@CoCreateInstanceAsSystemTelemetry@@QAEXXZ @ 0x69BE3677 (-StartActivity@TaskServerDelegateStart@CoCreateInstanceAsSystemTelemetry@@QAEXXZ.c)
 *     ?Stop@?$ActivityBase@VCoCreateInstanceAsSystemTaskServerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x69BE386B (-Stop@-$ActivityBase@VCoCreateInstanceAsSystemTaskServerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgR.c)
 */

void *__thiscall CreateObjectTaskDelegate::Start(
        void *ecx0,
        CreateObjectTaskDelegate *this,
        struct IUnknown *a3,
        unsigned __int16 *a4)
{
  int *v4; // eax
  void *Instance; // eax
  void *v6; // esi
  int (__thiscall *v7)(_DWORD, _DWORD, struct IUnknown *, unsigned __int16 *); // ecx
  void *v8; // eax
  int v9; // ecx
  unsigned int v11; // [esp+0h] [ebp-E0h]
  const char *v12; // [esp+4h] [ebp-DCh]
  int v13; // [esp+8h] [ebp-D8h]
  _DWORD v14[47]; // [esp+14h] [ebp-CCh] BYREF

  wil::ActivityBase<CoCreateInstanceAsSystemTaskServerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CoCreateInstanceAsSystemTaskServerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v14,
    (int)"TaskServerDelegateStart",
    (int)ecx0);
  v14[0] = &CoCreateInstanceAsSystemTelemetry::TaskServerDelegateStart::`vftable';
  CoCreateInstanceAsSystemTelemetry::TaskServerDelegateStart::StartActivity((CoCreateInstanceAsSystemTelemetry::TaskServerDelegateStart *)v14);
  v4 = wil::com_ptr_t<ICreateObject,wil::err_returncode_policy>::put((int *)this + 3);
  Instance = (void *)CoCreateInstance(
                       &CLSID_CreateObjectTaskServer,
                       0,
                       4u,
                       &_GUID_839d7762_5121_4009_9234_4f0d19394f04,
                       (LPVOID *)v4);
  v6 = Instance;
  if ( (int)Instance >= 0 )
  {
    v7 = *(int (__thiscall **)(_DWORD, _DWORD, struct IUnknown *, unsigned __int16 *))(**((_DWORD **)this + 3) + 12);
    v8 = (void *)v7(v7, *((_DWORD *)this + 3), a3, a4);
    v6 = v8;
    if ( (int)v8 >= 0 )
    {
      wil::ActivityBase<CoCreateInstanceAsSystemTaskServerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        v14,
        v9);
      v6 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\createobjecttask.cpp",
        v8,
        v11,
        v12,
        v13);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\createobjecttask.cpp",
      Instance,
      v11,
      v12,
      v13);
  }
  CoCreateInstanceAsSystemTelemetry::TaskServerDelegateStart::~TaskServerDelegateStart((CoCreateInstanceAsSystemTelemetry::TaskServerDelegateStart *)v14);
  return v6;
}
