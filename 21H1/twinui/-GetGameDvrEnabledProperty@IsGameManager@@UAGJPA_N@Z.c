/*
 * XREFs of ?GetGameDvrEnabledProperty@IsGameManager@@UAGJPA_N@Z @ 0x101DF140
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__stdcall IsGameManager::GetGameDvrEnabledProperty(IsGameManager *this, bool *a2)
{
  int v2; // eax
  void *v3; // eax
  void *v4; // esi
  unsigned int v6; // [esp+0h] [ebp-Ch]
  int v7; // [esp+4h] [ebp-8h] BYREF
  int v8; // [esp+8h] [ebp-4h] BYREF
  int retaddr; // [esp+10h] [ebp+4h]

  v8 = 0;
  v2 = *((_DWORD *)this + 3);
  v7 = 4;
  v3 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD, int *, int *))(*(_DWORD *)v2 + 40))(
                 *(_DWORD *)(*(_DWORD *)v2 + 40),
                 v2,
                 0,
                 &v8,
                 &v7);
  v4 = v3;
  if ( (int)v3 >= 0 )
  {
    *a2 = v8 != 0;
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      495,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      v3,
      v6,
      (const char *)v7,
      v8);
    return v4;
  }
}
