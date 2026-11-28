/*
 * XREFs of ?CreateInstance@CreateObjectTaskServer@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x69BE2E10
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Instance@CoCreateInstanceAsSystemTelemetry@@KGPAV1@XZ @ 0x69998C99 (-Instance@CoCreateInstanceAsSystemTelemetry@@KGPAV1@XZ.c)
 *     ?put@?$com_ptr_t@UICreateObject@@Uerr_returncode_policy@wil@@@wil@@QAEPAPAUICreateObject@@XZ @ 0x69998CFD (-put@-$com_ptr_t@UICreateObject@@Uerr_returncode_policy@wil@@@wil@@QAEPAPAUICreateObject@@XZ.c)
 *     ??1ActivityThreadWatcher@wil@@QAE@XZ @ 0x69A79E7F (--1ActivityThreadWatcher@wil@@QAE@XZ.c)
 *     ??0ActivityThreadWatcher@wil@@QAE@PAUIFailureCallback@details@1@PBD@Z @ 0x69B10892 (--0ActivityThreadWatcher@wil@@QAE@PAUIFailureCallback@details@1@PBD@Z.c)
 *     ??$MakeAndInitialize@VCreateObjectHandler@@UICreateObject@@$$V@Details@WRL@Microsoft@@YGJPAPAUICreateObject@@@Z @ 0x69BE2791 (--$MakeAndInitialize@VCreateObjectHandler@@UICreateObject@@$$V@Details@WRL@Microsoft@@YGJPAPAUIC.c)
 */

int __stdcall CreateObjectTaskServer::CreateInstance(
        CreateObjectTaskServer *this,
        struct IUnknown *a2,
        const struct _GUID *a3,
        void **a4)
{
  int Object; // esi
  struct wil::details::IFailureCallback *v5; // eax
  _DWORD **v6; // ecx
  int *v7; // eax
  unsigned int v9; // [esp+0h] [ebp-48h]
  const char *v10; // [esp+4h] [ebp-44h]
  int v11; // [esp+8h] [ebp-40h]
  _BYTE v12[36]; // [esp+14h] [ebp-34h] BYREF

  *a4 = 0;
  if ( !a2 )
  {
    v5 = CoCreateInstanceAsSystemTelemetry::Instance();
    wil::ActivityThreadWatcher::ActivityThreadWatcher((wil::ActivityThreadWatcher *)v12, v5, "CreateObjectHandler");
    v6 = (_DWORD **)*((_DWORD *)this + 4);
    if ( v6 )
      goto LABEL_6;
    v7 = wil::com_ptr_t<ICreateObject,wil::err_returncode_policy>::put((int *)this + 4);
    Object = Microsoft::WRL::Details::MakeAndInitialize<CreateObjectHandler,ICreateObject,>(v7);
    if ( Object < 0 )
      goto LABEL_9;
    v6 = (_DWORD **)*((_DWORD *)this + 4);
    if ( v6 )
    {
LABEL_6:
      Object = ((int (__thiscall *)(_DWORD, _DWORD **, const struct _GUID *, void **))**v6)(**v6, v6, a3, a4);
    }
    else
    {
      *a4 = 0;
      Object = 0;
    }
    if ( Object >= 0 )
    {
      Object = 0;
      goto LABEL_11;
    }
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\createobjecttask.cpp",
      (void *)Object,
      v9,
      v10,
      v11);
LABEL_11:
    wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v12);
    return Object;
  }
  Object = -2147221232;
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\createobjecttask.cpp",
    (void *)0x80040110,
    v9,
    v10,
    v11);
  return Object;
}
