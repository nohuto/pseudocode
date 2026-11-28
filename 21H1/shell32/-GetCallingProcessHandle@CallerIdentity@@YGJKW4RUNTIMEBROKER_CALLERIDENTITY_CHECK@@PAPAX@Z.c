/*
 * XREFs of ?GetCallingProcessHandle@CallerIdentity@@YGJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PAPAX@Z @ 0x69CEB18A
 * Callers:
 *     ?GetCallingProcessAppId@CallerIdentity@@YGJPAPAG@Z @ 0x69CEB114 (-GetCallingProcessAppId@CallerIdentity@@YGJPAPAG@Z.c)
 *     ?GetCallingProcessId@CallerIdentity@@YGJW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PAK@Z @ 0x69CEB23E (-GetCallingProcessId@CallerIdentity@@YGJW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PAK@Z.c)
 *     ?IsCallingProcessAppContainer@CallerIdentity@@YGJW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PA_N@Z @ 0x69CEB4DC (-IsCallingProcessAppContainer@CallerIdentity@@YGJW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PA_N@Z.c)
 *     ?GetCoreApplicationForCallingProcess@CallerIdentity@@YGJABU_GUID@@PAPAX@Z @ 0x69CEB661 (-GetCoreApplicationForCallingProcess@CallerIdentity@@YGJABU_GUID@@PAPAX@Z.c)
 *     ?CheckCallerCapability@CallerIdentity@@YGJPBGPA_N@Z @ 0x69CEB92F (-CheckCallerCapability@CallerIdentity@@YGJPBGPA_N@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     _CoGetCallContext@8 @ 0x6997D667 (_CoGetCallContext@8.c)
 *     ??1?$ComPtr@UICollectionCountEvents@@@WRL@Microsoft@@QAE@XZ @ 0x69A0CDA0 (--1-$ComPtr@UICollectionCountEvents@@@WRL@Microsoft@@QAE@XZ.c)
 *     ?_EnsureRuntimeBrokerPID@CallerIdentity@@YGXXZ @ 0x69CEB5B0 (-_EnsureRuntimeBrokerPID@CallerIdentity@@YGXXZ.c)
 */

int __fastcall CallerIdentity::GetCallingProcessHandle(int a1, int a2, HANDLE *a3)
{
  int v3; // ebx
  void *v4; // eax
  int v5; // esi
  CallerIdentity *v7; // [esp+0h] [ebp-14h]
  const char *v8; // [esp+4h] [ebp-10h]
  int v9; // [esp+8h] [ebp-Ch]
  void *ppInterface; // [esp+10h] [ebp-4h] BYREF

  v3 = 0;
  ppInterface = 0;
  *a3 = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppInterface);
  v4 = (void *)CoGetCallContext(&_GUID_68c6a1b9_de39_42c3_8d28_bf40a5126541, &ppInterface);
  v5 = (int)v4;
  if ( (int)v4 < 0 )
  {
    if ( v4 != (void *)-2147417833 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecore\\shell\\lib\\calleridentity\\calleridentity.cpp",
        v4,
        (unsigned int)v7,
        v8,
        v9);
      goto LABEL_10;
    }
    *a3 = GetCurrentProcess();
  }
  else
  {
    v5 = (*(int (__thiscall **)(_DWORD, void *, int, HANDLE *))(*(_DWORD *)ppInterface + 12))(
           *(_DWORD *)(*(_DWORD *)ppInterface + 12),
           ppInterface,
           4096,
           a3);
    if ( v5 < 0 )
      goto LABEL_10;
  }
  if ( a2 == 1 )
  {
    CallerIdentity::_EnsureRuntimeBrokerPID(v7);
    if ( GetProcessId(*a3) == CallerIdentity::g_dwRuntimeBrokerProcessId )
    {
      CloseHandle(*a3);
      *a3 = 0;
      v5 = -2147467259;
LABEL_10:
      v3 = v5;
    }
  }
  Microsoft::WRL::ComPtr<ICollectionCountEvents>::~ComPtr<ICollectionCountEvents>((int *)&ppInterface);
  return v3;
}
