/*
 * XREFs of _lambda_75de6efd77d4253c84fb7e6b23f412c7_::operator() @ 0x103B6EFD
 * Callers:
 *     wistd::__function::__func__lambda_75de6efd77d4253c84fb7e6b23f412c7__void___stdcall(unsigned_long_const_&)_::operator() @ 0x103B6FB0 (wistd--__function--__func__lambda_75de6efd77d4253c84fb7e6b23f412c7__void___stdcall(u_ea_103B6FB0.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$CopyLocal@UIAudioFlyoutController@@@AgileGitPtr@@QBEJV?$ComPtrRef@V?$ComPtr@UIAudioFlyoutController@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x103B6DA9 (--$CopyLocal@UIAudioFlyoutController@@@AgileGitPtr@@QBEJV-$ComPtrRef@V-$ComPtr@UIAudioFlyoutCont.c)
 */

int __thiscall lambda_75de6efd77d4253c84fb7e6b23f412c7_::operator()(Microsoft::WRL::AgileRef *this, int a2)
{
  int result; // eax
  void *v3; // ecx
  void *v4; // [esp+4h] [ebp-4h] BYREF

  v4 = 0;
  result = AgileGitPtr::CopyLocal<IAudioFlyoutController>(this, &v4);
  if ( result >= 0 )
    result = (*(int (__thiscall **)(_DWORD, void *, int, int))(*(_DWORD *)v4 + 12))(
               *(_DWORD *)(*(_DWORD *)v4 + 12),
               v4,
               5,
               3 - (a2 != 1));
  v3 = v4;
  if ( v4 )
  {
    v4 = 0;
    return (*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  }
  return result;
}
