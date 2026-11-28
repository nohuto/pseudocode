/*
 * XREFs of _lambda_4d66c024ddca8c1535f0079c90fcb1a9_::operator() @ 0x10151376
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4d66c024ddca8c1535f0079c90fcb1a9___::Run @ 0x10151440 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_4d66c024ddca8c1535f0079c90fcb1a9___--Run.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$CopyLocal@UIAudioFlyoutController@@@AgileGitPtr@@QBEJV?$ComPtrRef@V?$ComPtr@UIAudioFlyoutController@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x103B6DA9 (--$CopyLocal@UIAudioFlyoutController@@@AgileGitPtr@@QBEJV-$ComPtrRef@V-$ComPtr@UIAudioFlyoutCont.c)
 */

void *__thiscall lambda_4d66c024ddca8c1535f0079c90fcb1a9_::operator()(Microsoft::WRL::AgileRef *this)
{
  void *v1; // eax
  void *v2; // edi
  void *v3; // eax
  void *v4; // eax
  unsigned int v6; // [esp+0h] [ebp-Ch]
  const char *v7; // [esp+4h] [ebp-8h]
  void *v8; // [esp+8h] [ebp-4h] BYREF
  int retaddr; // [esp+10h] [ebp+4h]

  v8 = 0;
  v1 = (void *)AgileGitPtr::CopyLocal<IAudioFlyoutController>(this, &v8);
  v2 = v1;
  if ( (int)v1 >= 0 )
  {
    v3 = (void *)(*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 16))(*(_DWORD *)(*(_DWORD *)v8 + 16), v8);
    v2 = v3;
    if ( (int)v3 >= 0 )
      v2 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        19,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\tdbn\\lib\\audioflyoutcontroller.cpp",
        v3,
        v6,
        v7,
        (int)v8);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      18,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\tdbn\\lib\\audioflyoutcontroller.cpp",
      v1,
      v6,
      v7,
      (int)v8);
  }
  v4 = v8;
  if ( v8 )
  {
    v8 = 0;
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  }
  return v2;
}
