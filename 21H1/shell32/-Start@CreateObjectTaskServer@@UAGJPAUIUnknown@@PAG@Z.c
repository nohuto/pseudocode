/*
 * XREFs of ?Start@CreateObjectTaskServer@@UAGJPAUIUnknown@@PAG@Z @ 0x69BE3530
 * Callers:
 *     <none>
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PAXP6GXPAX@Z$1?CloseHandle@details@wil@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@@details@wil@@QAEXPAX@Z @ 0x69923530 (-reset@-$unique_storage@U-$resource_policy@PAXP6GXPAX@Z$1-CloseHandle@details@wil@@YGX0@ZU-$inte.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??1?$unique_any_t@V?$semaphore_t@V?$unique_storage@U?$resource_policy@PAXP6GXPAX@Z$1?CloseHandle@details@wil@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@wil@@QAE@XZ @ 0x6996E824 (--1-$unique_any_t@V-$semaphore_t@V-$unique_storage@U-$resource_policy@PAXP6GXPAX@Z$1-CloseHandle.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x69A1DB76 (-_FailFast_Unexpected@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 *     ?GetLastErrorFailHr@details@wil@@YGJXZ @ 0x69A1DE4D (-GetLastErrorFailHr@details@wil@@YGJXZ.c)
 *     ??0?$ActivityBase@VCoCreateInstanceAsSystemTaskServerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x69BE2936 (--0-$ActivityBase@VCoCreateInstanceAsSystemTaskServerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgRefl.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PAXP6GXPAX@Z$1?SetEvent@details@wil@@YGX0@ZU?$integral_constant@I$00@wistd@@PAXPAX$0A@$$T@details@wil@@@details@wil@@@wil@@QAE@XZ @ 0x69BE29D0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PAXP6GXPAX@Z$1-SetEvent@details@wil@@YGX0.c)
 *     ??1TaskServerStart@CoCreateInstanceAsSystemTelemetry@@QAE@XZ @ 0x69BE2B3C (--1TaskServerStart@CoCreateInstanceAsSystemTelemetry@@QAE@XZ.c)
 *     ?StartActivity@TaskServerStart@CoCreateInstanceAsSystemTelemetry@@QAEXXZ @ 0x69BE3771 (-StartActivity@TaskServerStart@CoCreateInstanceAsSystemTelemetry@@QAEXXZ.c)
 *     ?Stop@?$ActivityBase@VCoCreateInstanceAsSystemTaskServerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x69BE386B (-Stop@-$ActivityBase@VCoCreateInstanceAsSystemTaskServerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgR.c)
 */

void *__thiscall CreateObjectTaskServer::Start(void *this, LPUNKNOWN pUnk, struct IUnknown *a3, unsigned __int16 *a4)
{
  int v4; // esi
  HANDLE v5; // eax
  void *LastErrorFailHr; // edi
  void *v7; // eax
  int v8; // ecx
  wil::details *v10; // [esp+0h] [ebp-D4h]
  const char *v11; // [esp+4h] [ebp-D0h]
  const char *v12; // [esp+8h] [ebp-CCh]
  int v13; // [esp+Ch] [ebp-C8h] BYREF
  int v14; // [esp+10h] [ebp-C4h] BYREF
  _DWORD v15[47]; // [esp+14h] [ebp-C0h] BYREF

  wil::ActivityBase<CoCreateInstanceAsSystemTaskServerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CoCreateInstanceAsSystemTaskServerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v15,
    (int)"TaskServerStart",
    (int)this);
  v15[0] = &CoCreateInstanceAsSystemTelemetry::TaskServerStart::`vftable';
  CoCreateInstanceAsSystemTelemetry::TaskServerStart::StartActivity((CoCreateInstanceAsSystemTelemetry::TaskServerStart *)v15);
  v4 = 0;
  v14 = 0;
  v5 = OpenEventW(0x100002u, 0, L"Global\\ShellCreateObjectTaskReadyEvent");
  if ( v5 )
  {
    wil::details::unique_storage<wil::details::resource_policy<void *,void (__stdcall *)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned int,0>,void *,void *,0,std::nullptr_t>>::reset(
      &v14,
      (int)v5);
    LastErrorFailHr = 0;
    v4 = v14;
  }
  else
  {
    LastErrorFailHr = (void *)wil::details::GetLastErrorFailHr(v10);
  }
  if ( (int)LastErrorFailHr < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\createobjecttask.cpp",
      LastErrorFailHr,
      (unsigned int)v10,
      v11,
      (int)v12);
LABEL_9:
    wil::unique_any_t<wil::semaphore_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (__stdcall *)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned int,0>,void *,void *,0,std::nullptr_t>>,wil::err_returncode_policy>>::~unique_any_t<wil::semaphore_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (__stdcall *)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned int,0>,void *,void *,0,std::nullptr_t>>,wil::err_returncode_policy>>(&v14);
    CoCreateInstanceAsSystemTelemetry::TaskServerStart::~TaskServerStart((CoCreateInstanceAsSystemTelemetry::TaskServerStart *)v15);
    return LastErrorFailHr;
  }
  if ( !v4 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      (wil::details::in1diag3 *)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      v10,
      (unsigned int)v11,
      v12);
    __debugbreak();
  }
  v13 = v4;
  v7 = (void *)CoRegisterClassObject(&CLSID_CreateObjectAsSystem, pUnk, 4u, 1u, (LPDWORD)&pUnk[4]);
  LastErrorFailHr = v7;
  if ( (int)v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\createobjecttask.cpp",
      v7,
      (unsigned int)v10,
      v11,
      (int)v12);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (__stdcall *)(void *),&void wil::details::SetEvent(void *),wistd::integral_constant<unsigned int,1>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (__stdcall *)(void *),&void wil::details::SetEvent(void *),wistd::integral_constant<unsigned int,1>,void *,void *,0,std::nullptr_t>>>(&v13);
    goto LABEL_9;
  }
  wil::ActivityBase<CoCreateInstanceAsSystemTaskServerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    v15,
    v8);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (__stdcall *)(void *),&void wil::details::SetEvent(void *),wistd::integral_constant<unsigned int,1>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (__stdcall *)(void *),&void wil::details::SetEvent(void *),wistd::integral_constant<unsigned int,1>,void *,void *,0,std::nullptr_t>>>(&v13);
  wil::unique_any_t<wil::semaphore_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (__stdcall *)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned int,0>,void *,void *,0,std::nullptr_t>>,wil::err_returncode_policy>>::~unique_any_t<wil::semaphore_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (__stdcall *)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned int,0>,void *,void *,0,std::nullptr_t>>,wil::err_returncode_policy>>(&v14);
  CoCreateInstanceAsSystemTelemetry::TaskServerStart::~TaskServerStart((CoCreateInstanceAsSystemTelemetry::TaskServerStart *)v15);
  return 0;
}
