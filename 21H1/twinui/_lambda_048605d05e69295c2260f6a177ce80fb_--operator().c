/*
 * XREFs of _lambda_048605d05e69295c2260f6a177ce80fb_::operator() @ 0x100E4DA4
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_048605d05e69295c2260f6a177ce80fb___::Run @ 0x100E4D90 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_048605d05e69295c2260f6a177ce80fb___--Run.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?LoadKGLFromGameDVRFolder@IsGameManager@@AAEJ_N@Z @ 0x100E4E38 (-LoadKGLFromGameDVRFolder@IsGameManager@@AAEJ_N@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

volatile __int32 *__thiscall lambda_048605d05e69295c2260f6a177ce80fb_::operator()(IsGameManager **this)
{
  void *KGLFromGameDVRFolder; // eax
  IsGameManager *v3; // eax
  void (__thiscall *v4)(_DWORD, _DWORD); // esi
  volatile __int32 *result; // eax
  unsigned int v6; // [esp+0h] [ebp-8h]
  const char *v7; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]

  KGLFromGameDVRFolder = (void *)IsGameManager::LoadKGLFromGameDVRFolder(*this, 1);
  if ( (int)KGLFromGameDVRFolder < 0 )
    wil::details::in1diag3::_Log_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      KGLFromGameDVRFolder,
      v6,
      v7,
      savedregs);
  v3 = *this;
  v4 = (void (__thiscall *)(_DWORD, _DWORD))*((_DWORD *)*this + 9);
  if ( v4 )
  {
    v4(v4, *((_DWORD *)v3 + 10));
    v3 = *this;
  }
  result = (volatile __int32 *)((char *)v3 + 24);
  _InterlockedExchange(result, 0);
  return result;
}
