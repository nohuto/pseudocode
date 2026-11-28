/*
 * XREFs of _lambda_eb6fbe25f6c0162198e1f5bcc03e4e83_::operator() @ 0x101488AF
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_eb6fbe25f6c0162198e1f5bcc03e4e83___::Run @ 0x10149060 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_eb6fbe25f6c0162198e1f5bcc03e4e83___--Run.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??1ActivityThreadWatcher@wil@@QAE@XZ @ 0x101E61D2 (--1ActivityThreadWatcher@wil@@QAE@XZ.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE?AVActivityThreadWatcher@2@XZ @ 0x101E6B0D (-ContinueOnCurrentThread@-$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$00$0E.c)
 *     _anonymous_namespace_::EnsureQuickNoteTakingAppPackageRegistered @ 0x10350849 (_anonymous_namespace_--EnsureQuickNoteTakingAppPackageRegistered.c)
 *     ?Stop@?$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x10351543 (-Stop@-$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ?DoQuickNoteLaunch@ClickNoteCommon@@SGJABV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@0_N@Z @ 0x103FCF50 (-DoQuickNoteLaunch@ClickNoteCommon@@SGJABV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@.c)
 */

void *__thiscall lambda_eb6fbe25f6c0162198e1f5bcc03e4e83_::operator()(int this)
{
  void *v2; // eax
  void *v3; // eax
  int v4; // ecx
  void *v5; // esi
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
  v2 = (void *)anonymous_namespace_::EnsureQuickNoteTakingAppPackageRegistered();
  if ( (int)v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\clicknote\\lib\\clicknote.cpp",
      v2,
      v7,
      v8,
      v9);
  v3 = (void *)ClickNoteCommon::DoQuickNoteLaunch(*(_BYTE *)(this + 220));
  v5 = v3;
  if ( (int)v3 >= 0 )
  {
    wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v4);
    v5 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      601,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\clicknote\\lib\\clicknote.cpp",
      v3,
      v7,
      v8,
      v9);
  }
  v11 = -1;
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v10);
  return v5;
}
