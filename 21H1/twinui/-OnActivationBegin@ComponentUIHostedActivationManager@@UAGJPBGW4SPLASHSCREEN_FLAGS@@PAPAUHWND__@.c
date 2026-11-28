/*
 * XREFs of ?OnActivationBegin@ComponentUIHostedActivationManager@@UAGJPBGW4SPLASHSCREEN_FLAGS@@PAPAUHWND__@@@Z @ 0x103154D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?Initialize@ComponentUIHostedActivationManager@@UAGJPBGPBUtagRECT@@@Z @ 0x10314FA0 (-Initialize@ComponentUIHostedActivationManager@@UAGJPBGPBUtagRECT@@@Z.c)
 *     ?CreateSplashScreenTimer@@YGJPAPAUISplashScreenTimer@@@Z @ 0x103A783C (-CreateSplashScreenTimer@@YGJPAPAUISplashScreenTimer@@@Z.c)
 */

void *__userpurge ComponentUIHostedActivationManager::OnActivationBegin@<eax>(
        struct ISplashScreenTimer **a1@<ebx>,
        ComponentUIHostedActivationManager *a2,
        int a3,
        int a4,
        _DWORD *a5)
{
  void *v5; // eax
  void *v6; // esi
  _DWORD *v8; // ebx
  void *SplashScreenTimer; // esi
  int v10; // edx
  unsigned int v12; // [esp-4h] [ebp-Ch]
  const char *v13; // [esp+0h] [ebp-8h]
  const char *v14; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]
  int retaddr; // [esp+Ch] [ebp+4h]

  *a5 = 0;
  v5 = (void *)ComponentUIHostedActivationManager::Initialize(a2, *((const unsigned __int16 **)a2 + 40), 0);
  v6 = v5;
  if ( (int)v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      523,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
      v5,
      (unsigned int)v13,
      v14,
      savedregs);
    return v6;
  }
  v8 = (_DWORD *)((char *)a2 + 192);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)a2 + 48);
  SplashScreenTimer = (void *)CreateSplashScreenTimer(a1);
  if ( (int)SplashScreenTimer < 0 )
  {
    v10 = 524;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      v10,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
      SplashScreenTimer,
      v12,
      v13,
      (int)v14);
    return SplashScreenTimer;
  }
  SplashScreenTimer = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, ComponentUIHostedActivationManager *, unsigned int))(*(_DWORD *)*v8 + 12))(
                                *(_DWORD *)(*(_DWORD *)*v8 + 12),
                                *v8,
                                a2 != (ComponentUIHostedActivationManager *)24 ? a2 : 0,
                                a2 != (ComponentUIHostedActivationManager *)24 ? (unsigned int)a2 + 24 : 0);
  if ( (int)SplashScreenTimer < 0 )
  {
    v10 = 525;
    goto LABEL_9;
  }
  SplashScreenTimer = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, int))(*(_DWORD *)*v8 + 20))(
                                *(_DWORD *)(*(_DWORD *)*v8 + 20),
                                *v8,
                                64);
  if ( (int)SplashScreenTimer < 0 )
  {
    v10 = 526;
    goto LABEL_9;
  }
  return 0;
}
