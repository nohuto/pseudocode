/*
 * XREFs of ?CreateObject@CreateObjectHandler@@UAGJABU_GUID@@PAUIUnknown@@0PAPAX@Z @ 0x69BE2F10
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Instance@CoCreateInstanceAsSystemTelemetry@@KGPAV1@XZ @ 0x69998C99 (-Instance@CoCreateInstanceAsSystemTelemetry@@KGPAV1@XZ.c)
 *     ??1ActivityThreadWatcher@wil@@QAE@XZ @ 0x69A79E7F (--1ActivityThreadWatcher@wil@@QAE@XZ.c)
 *     ??0ActivityThreadWatcher@wil@@QAE@PAUIFailureCallback@details@1@PBD@Z @ 0x69B10892 (--0ActivityThreadWatcher@wil@@QAE@PAUIFailureCallback@details@1@PBD@Z.c)
 */

CreateObject *__stdcall CreateObjectHandler::CreateObject(
        CreateObject *this,
        const struct _GUID *a2,
        struct IUnknown *a3,
        const struct _GUID *a4,
        void **a5)
{
  struct wil::details::IFailureCallback *v5; // eax
  bool v6; // cl
  unsigned int v7; // edi
  int v8; // eax
  int v9; // esi
  void *Instance; // eax
  const struct _GUID *v12; // [esp+0h] [ebp-40h]
  const struct _GUID *v13; // [esp+4h] [ebp-3Ch]
  int v14; // [esp+8h] [ebp-38h]
  _BYTE v15[36]; // [esp+18h] [ebp-28h] BYREF

  *a5 = 0;
  v5 = CoCreateInstanceAsSystemTelemetry::Instance();
  wil::ActivityThreadWatcher::ActivityThreadWatcher((wil::ActivityThreadWatcher *)v15, v5, "CreateObject");
  ++*((_DWORD *)this + 3);
  v6 = 0;
  v7 = 0;
  do
  {
    if ( v7 >= 0x28 )
      break;
    v8 = IsEqualGUID(v12, v13);
    v7 += 4;
    v6 = v8 != 0;
  }
  while ( !v8 );
  if ( v6 )
  {
    ++*((_DWORD *)this + 4);
    Instance = (void *)CoCreateInstance(a2, 0, 1u, a4, a5);
    v9 = (int)Instance;
    if ( (int)Instance >= 0 )
      v9 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\createobjecttask.cpp",
        Instance,
        (unsigned int)v12,
        (const char *)v13,
        v14);
  }
  else
  {
    v9 = -2147024891;
  }
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v15);
  return (CreateObject *)v9;
}
