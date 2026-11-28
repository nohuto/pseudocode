/*
 * XREFs of ?SetGameDvrEnabledProperty@IsGameManager@@UAGJ_N@Z @ 0x100F4C30
 * Callers:
 *     ?CompleteInitializationTask@BroadcastDVRComponent@@AAEXXZ @ 0x100F36E4 (-CompleteInitializationTask@BroadcastDVRComponent@@AAEXXZ.c)
 *     ?GameDVREnabledChangedTask@BroadcastDVRComponent@@AAEXXZ @ 0x100F4B94 (-GameDVREnabledChangedTask@BroadcastDVRComponent@@AAEXXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__stdcall IsGameManager::SetGameDvrEnabledProperty(IsGameManager *this, bool a2)
{
  void *v2; // eax
  void *v3; // esi
  unsigned int v5; // [esp+0h] [ebp-8h]
  const char *v6; // [esp+4h] [ebp-4h] BYREF
  int savedregs; // [esp+8h] [ebp+0h]
  int retaddr; // [esp+Ch] [ebp+4h]

  v6 = (const char *)a2;
  v2 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, _DWORD, const char **, int))(**((_DWORD **)this + 3) + 44))(
                 *(_DWORD *)(**((_DWORD **)this + 3) + 44),
                 *((_DWORD *)this + 3),
                 0,
                 &v6,
                 4);
  v3 = v2;
  if ( (int)v2 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    507,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
    v2,
    v5,
    v6,
    savedregs);
  return v3;
}
