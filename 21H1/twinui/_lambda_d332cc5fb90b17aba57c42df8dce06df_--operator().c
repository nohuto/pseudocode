/*
 * XREFs of _lambda_d332cc5fb90b17aba57c42df8dce06df_::operator() @ 0x10148812
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d332cc5fb90b17aba57c42df8dce06df___::Run @ 0x10149040 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_d332cc5fb90b17aba57c42df8dce06df___--Run.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??1ActivityThreadWatcher@wil@@QAE@XZ @ 0x101E61D2 (--1ActivityThreadWatcher@wil@@QAE@XZ.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE?AVActivityThreadWatcher@2@XZ @ 0x101E6B0D (-ContinueOnCurrentThread@-$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$00$0E.c)
 *     _anonymous_namespace_::EnsureScreenClipAppPackageRegistered @ 0x103508FE (_anonymous_namespace_--EnsureScreenClipAppPackageRegistered.c)
 *     ?Stop@?$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x10351543 (-Stop@-$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ?DoScreenclipLaunch@ClickNoteCommon@@SGJABV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@0@Z @ 0x103FD2B6 (-DoScreenclipLaunch@ClickNoteCommon@@SGJABV-$NativeString@V-$CoTaskMemPolicy@G@Inter_ea_103FD2B6.c)
 *     ?DoScreenclipLaunch@ClickNoteCommon@@SGJABV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x103FD4A8 (-DoScreenclipLaunch@ClickNoteCommon@@SGJABV-$NativeString@V-$CoTaskMemPolicy@G@Inter_ea_103FD4A8.c)
 */

void *__thiscall lambda_d332cc5fb90b17aba57c42df8dce06df_::operator()(int this)
{
  void *v2; // eax
  int v3; // ecx
  void *v4; // esi
  int v5; // edx
  unsigned int v7; // [esp+0h] [ebp-40h]
  const char *v8; // [esp+4h] [ebp-3Ch]
  int v9; // [esp+8h] [ebp-38h]
  _BYTE v10[44]; // [esp+10h] [ebp-30h] BYREF
  int v11; // [esp+3Ch] [ebp-4h]
  void *retaddr; // [esp+44h] [ebp+4h]

  wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    (struct wil::details::IFailureCallback *)(this + 32),
    (wil::details::StoredCallContextInfo *)v10);
  v11 = 0;
  v2 = (void *)anonymous_namespace_::EnsureScreenClipAppPackageRegistered(*(_DWORD *)(this + 16));
  if ( (int)v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\clicknote\\lib\\clicknote.cpp",
      v2,
      v7,
      v8,
      v9);
  if ( !*(_BYTE *)(this + 220) )
  {
    v4 = (void *)ClickNoteCommon::DoScreenclipLaunch(this);
    if ( (int)v4 < 0 )
    {
      v5 = 803;
      goto LABEL_8;
    }
LABEL_9:
    wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v3);
    v4 = 0;
    goto LABEL_10;
  }
  v4 = (void *)ClickNoteCommon::DoScreenclipLaunch(v7, v8);
  if ( (int)v4 >= 0 )
    goto LABEL_9;
  v5 = 799;
LABEL_8:
  wil::details::in1diag3::Return_Hr(
    v5,
    (int)retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\clicknote\\lib\\clicknote.cpp",
    v4,
    v7,
    v8,
    v9);
LABEL_10:
  v11 = -1;
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v10);
  return v4;
}
