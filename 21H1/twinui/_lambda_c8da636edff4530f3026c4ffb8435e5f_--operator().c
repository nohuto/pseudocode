/*
 * XREFs of _lambda_c8da636edff4530f3026c4ffb8435e5f_::operator() @ 0x1014873C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c8da636edff4530f3026c4ffb8435e5f___::Run @ 0x10149020 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_c8da636edff4530f3026c4ffb8435e5f___--Run.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??1ActivityThreadWatcher@wil@@QAE@XZ @ 0x101E61D2 (--1ActivityThreadWatcher@wil@@QAE@XZ.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE?AVActivityThreadWatcher@2@XZ @ 0x101E6B0D (-ContinueOnCurrentThread@-$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$00$0E.c)
 *     _anonymous_namespace_::EnsureScreenClipAppPackageRegistered @ 0x103508FE (_anonymous_namespace_--EnsureScreenClipAppPackageRegistered.c)
 *     ?Stop@?$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x10351543 (-Stop@-$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ?DoScreenclipLaunch@ClickNoteCommon@@SGJABV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@00@Z @ 0x103FD034 (-DoScreenclipLaunch@ClickNoteCommon@@SGJABV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@.c)
 */

void *__thiscall lambda_c8da636edff4530f3026c4ffb8435e5f_::operator()(char *this)
{
  int v2; // eax
  void *v3; // esi
  int v4; // edx
  void *v5; // eax
  int v6; // ecx
  unsigned int v8; // [esp+0h] [ebp-4Ch]
  const char *v9; // [esp+4h] [ebp-48h]
  int v10; // [esp+8h] [ebp-44h]
  _BYTE v11[36]; // [esp+10h] [ebp-3Ch] BYREF
  int v12; // [esp+34h] [ebp-18h] BYREF
  int v13; // [esp+38h] [ebp-14h]
  int v14; // [esp+3Ch] [ebp-10h]
  int v15; // [esp+48h] [ebp-4h]
  void *retaddr; // [esp+50h] [ebp+4h]

  wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    (struct wil::details::IFailureCallback *)(this + 36),
    (wil::details::StoredCallContextInfo *)v11);
  v15 = 1;
  v12 = 0;
  v13 = 0;
  v14 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v12);
  v2 = *(_DWORD *)this;
  v13 = -1;
  v14 = -1;
  v3 = (void *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)(v2 + 52) + 28))(
                 *(_DWORD *)(*(_DWORD *)(v2 + 52) + 28),
                 v2 + 52,
                 &v12);
  if ( (int)v3 >= 0 )
  {
    v5 = (void *)anonymous_namespace_::EnsureScreenClipAppPackageRegistered(*((_DWORD *)this + 5));
    if ( (int)v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\clicknote\\lib\\clicknote.cpp",
        v5,
        v8,
        v9,
        v10);
    v3 = (void *)ClickNoteCommon::DoScreenclipLaunch(&v12);
    if ( (int)v3 >= 0 )
    {
      wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v6);
      v3 = 0;
      goto LABEL_9;
    }
    v4 = 777;
  }
  else
  {
    v4 = 773;
  }
  wil::details::in1diag3::Return_Hr(
    v4,
    (int)retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\clicknote\\lib\\clicknote.cpp",
    v3,
    v8,
    v9,
    v10);
LABEL_9:
  LOBYTE(v15) = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v12);
  v15 = -1;
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v11);
  return v3;
}
