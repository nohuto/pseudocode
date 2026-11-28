/*
 * XREFs of ?OnActivationBegin@CHostedApplicationActivationManager@@UAGJPBGW4SPLASHSCREEN_FLAGS@@PAPAUHWND__@@@Z @ 0x101B5A20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?DelayingSplashScrenTimerDueToCS@ApplicationHostTelemetry@@SGXXZ @ 0x101B5306 (-DelayingSplashScrenTimerDueToCS@ApplicationHostTelemetry@@SGXXZ.c)
 *     ?CreateSplashScreenUI@@YGJPAUHWND__@@PBGW4SPLASHSCREEN_IMAGE_TYPE@@_NPAPAUISplashScreenUI@@@Z @ 0x103A6888 (-CreateSplashScreenUI@@YGJPAUHWND__@@PBGW4SPLASHSCREEN_IMAGE_TYPE@@_NPAPAUISplashScreenUI@@@Z.c)
 *     ?CreateSplashScreenTimer@@YGJPAPAUISplashScreenTimer@@@Z @ 0x103A783C (-CreateSplashScreenTimer@@YGJPAPAUISplashScreenTimer@@@Z.c)
 */

int __stdcall CHostedApplicationActivationManager::OnActivationBegin(int a1, int a2, int a3, _DWORD *a4)
{
  int SplashScreenTimer; // esi
  int v5; // ecx
  _DWORD *v6; // ebx
  char v7; // al
  int v8; // eax
  struct ISplashScreenTimer **v10; // [esp+0h] [ebp-38h]
  const char *v11; // [esp+4h] [ebp-34h]
  int v12; // [esp+8h] [ebp-30h]
  void (__stdcall *v13)(PSRWLOCK); // [esp+18h] [ebp-20h] BYREF
  int v14; // [esp+1Ch] [ebp-1Ch] BYREF
  void (__stdcall *v15)(PSRWLOCK); // [esp+20h] [ebp-18h] BYREF
  int v16; // [esp+24h] [ebp-14h] BYREF
  char v17; // [esp+2Bh] [ebp-Dh]
  int v18; // [esp+34h] [ebp-4h]
  int retaddr; // [esp+3Ch] [ebp+4h]

  *a4 = 0;
  if ( *(_DWORD *)(a1 + 112) )
  {
    if ( *(_BYTE *)(a1 + 35)
      || (Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)(a1 + 108)),
          SplashScreenTimer = CreateSplashScreenUI(
                                *(_DWORD *)(a1 + 60),
                                *(_DWORD *)(a1 + 112),
                                *(_DWORD *)(a1 + 84),
                                v5,
                                a1 + 108),
          SplashScreenTimer >= 0) )
    {
      v6 = (_DWORD *)(a1 + 100);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)(a1 + 100));
      SplashScreenTimer = CreateSplashScreenTimer(v10);
      if ( SplashScreenTimer >= 0 )
      {
        SplashScreenTimer = (*(int (__thiscall **)(_DWORD, _DWORD, int, _DWORD))(*(_DWORD *)*v6 + 12))(
                              *(_DWORD *)(*(_DWORD *)*v6 + 12),
                              *v6,
                              a1 != 28 ? a1 : 0,
                              *(_DWORD *)(a1 + 108));
        if ( SplashScreenTimer >= 0 )
        {
          AcquireSRWLockShared((PSRWLOCK)(a1 + 128));
          v18 = 0;
          v7 = *(_BYTE *)(a1 + 132);
          v17 = v7;
          v18 = 1;
          if ( a1 != -128 )
          {
            v16 = a1 + 128;
            v15 = ReleaseSRWLockShared;
            wistd::invoke<int (__stdcall *)(void *),void * &>(&v15, &v16);
            v7 = v17;
          }
          v18 = -1;
          if ( *(_BYTE *)(a1 + 35) && v7 )
          {
            ApplicationHostTelemetry::DelayingSplashScrenTimerDueToCS();
            v8 = (*(int (__thiscall **)(_DWORD, _DWORD, int))(*(_DWORD *)*v6 + 20))(
                   *(_DWORD *)(*(_DWORD *)*v6 + 20),
                   *v6,
                   16);
          }
          else
          {
            v8 = (*(int (__thiscall **)(_DWORD, _DWORD, int))(*(_DWORD *)*v6 + 20))(
                   *(_DWORD *)(*(_DWORD *)*v6 + 20),
                   *v6,
                   a3);
          }
          SplashScreenTimer = v8;
          AcquireSRWLockExclusive((PSRWLOCK)(a1 + 136));
          *(_BYTE *)(a1 + 140) = SplashScreenTimer >= 0;
          v18 = 3;
          if ( a1 != -136 )
          {
            v14 = a1 + 136;
            v13 = ReleaseSRWLockExclusive;
            wistd::invoke<int (__stdcall *)(void *),void * &>(&v13, &v14);
          }
          v18 = -1;
        }
      }
    }
  }
  else
  {
    SplashScreenTimer = -2147418113;
    wil::details::in1diag3::Return_Hr(
      233,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\applicationhost\\applicationhost.cpp",
      (void *)0x8000FFFF,
      (unsigned int)v10,
      v11,
      v12);
  }
  return SplashScreenTimer;
}
