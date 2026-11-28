/*
 * XREFs of ?BeginLoadVisual@CSplashScreenDCompVisual@SplashScreen@@QAEXV?$function@$$A6GXXZ@std@@ABU_GUID@@PAPAX@Z @ 0x103ECB20
 * Callers:
 *     _lambda_5a6e325577c05f4c82df9b83cc7616dc_::operator() @ 0x1031375A (_lambda_5a6e325577c05f4c82df9b83cc7616dc_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x100A8C90 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x1012E7E6 (-_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Tidy@?$_Func_class@XU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@IAEXXZ @ 0x1013BF06 (-_Tidy@-$_Func_class@XU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@IAEXXZ.c)
 *     ?_Reset@?$_Func_class@JPAUIPropertySet@Collections@Foundation@Windows@@U_Nil@std@@U56@U56@U56@U56@U56@@std@@IAEXABV12@@Z @ 0x10255BDB (-_Reset@-$_Func_class@JPAUIPropertySet@Collections@Foundation@Windows@@U_Nil@std@@U56@U56@U56@U5.c)
 *     ??$CreateSinglePixelSurfaceFromColor@UIDCompositionDevice@@@DCompUtil@@YGJPAUIDCompositionDevice@@W4DXGI_ALPHA_MODE@@UtagRGBQUAD@@PAPAUIDCompositionSurface@@@Z @ 0x103EC530 (--$CreateSinglePixelSurfaceFromColor@UIDCompositionDevice@@@DCompUtil@@YGJPAUIDCompositionDevice.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_b6cb2a7ddbc3ac2f0a271b73ae08ef89___ @ 0x103EC62C (Windows--Internal--ComTaskPool--QueueTask__lambda_b6cb2a7ddbc3ac2f0a271b73ae08ef89___.c)
 *     ?ReconcileVisual@CSplashScreenDCompVisual@SplashScreen@@AAEXXZ @ 0x103ECEA1 (-ReconcileVisual@CSplashScreenDCompVisual@SplashScreen@@AAEXXZ.c)
 */

int __thiscall SplashScreen::CSplashScreenDCompVisual::BeginLoadVisual(
        SplashScreen::CSplashScreenDCompVisual *this,
        int a2,
        _DWORD *a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9)
{
  int v10; // edi
  int *v11; // ebx
  int v12; // eax
  void *v13; // eax
  SplashScreen::CSplashScreenDCompVisual *v14; // ebx
  int v15; // esi
  int v16; // esi
  unsigned int v18; // [esp+0h] [ebp-58h]
  const char *v19; // [esp+4h] [ebp-54h]
  int v20; // [esp+8h] [ebp-50h]
  SplashScreen::CSplashScreenDCompVisual *v21; // [esp+14h] [ebp-44h]
  int v22; // [esp+18h] [ebp-40h] BYREF
  int v23; // [esp+1Ch] [ebp-3Ch] BYREF
  char *v24; // [esp+20h] [ebp-38h]
  int v25; // [esp+24h] [ebp-34h] BYREF
  _DWORD v26[11]; // [esp+28h] [ebp-30h] BYREF
  int v27; // [esp+54h] [ebp-4h]
  void *retaddr; // [esp+5Ch] [ebp+4h]

  v21 = this;
  v27 = 0;
  *a3 = 0;
  v22 = 0;
  LOBYTE(v27) = 1;
  v10 = *((_DWORD *)this + 14);
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v22);
  v11 = (int *)*((_DWORD *)this + 9);
  v12 = (*(int (__thiscall **)(int))(*(_DWORD *)v10 + 8))(v10);
  BYTE2(v24) = v12;
  HIBYTE(v24) = HIBYTE(v12);
  LOBYTE(v24) = BYTE2(v12);
  BYTE1(v24) = BYTE1(v12);
  v13 = (void *)DCompUtil::CreateSinglePixelSurfaceFromColor<IDCompositionDevice>(v11, SBYTE2(v12), &v22);
  if ( (int)v13 >= 0 )
    goto LABEL_3;
  while ( 1 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shellcommondesktopbase\\splashscreen\\splashscreendcompvisual.cpp",
      v13,
      v18,
      v19,
      v20);
LABEL_3:
    v25 = 0;
    LOBYTE(v27) = 2;
    v14 = v21;
    v15 = *((_DWORD *)v21 + 9);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v25);
    v13 = (void *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v15 + 28))(
                    *(_DWORD *)(*(_DWORD *)v15 + 28),
                    v15,
                    &v25);
    if ( (int)v13 >= 0 )
    {
      v13 = (void *)(*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v25 + 60))(
                      *(_DWORD *)(*(_DWORD *)v25 + 60),
                      v25,
                      v22);
      if ( (int)v13 >= 0 )
      {
        v23 = 0;
        LOBYTE(v27) = 3;
        v16 = *((_DWORD *)v21 + 9);
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v23);
        v13 = (void *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v16 + 28))(
                        *(_DWORD *)(*(_DWORD *)v16 + 28),
                        v16,
                        &v23);
        if ( (int)v13 >= 0 )
        {
          v13 = (void *)(*(int (__thiscall **)(_DWORD, int, int, int, _DWORD))(*(_DWORD *)v23 + 64))(
                          *(_DWORD *)(*(_DWORD *)v23 + 64),
                          v23,
                          v25,
                          1,
                          0);
          if ( (int)v13 >= 0 )
          {
            AcquireSRWLockExclusive((PSRWLOCK)v21 + 24);
            v24 = (char *)v21 + 96;
            LOBYTE(v27) = 4;
            Microsoft::WRL::ComPtr<IApplicationView>::operator=((int *)v21 + 10, &v23);
            Microsoft::WRL::ComPtr<IApplicationView>::operator=((int *)v21 + 11, &v25);
            SplashScreen::CSplashScreenDCompVisual::ReconcileVisual(v21);
            v26[4] = 0;
            v21 = (SplashScreen::CSplashScreenDCompVisual *)v26;
            LOBYTE(v27) = 5;
            std::_Func_class<long,Windows::Foundation::Collections::IPropertySet *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Reset(
              v26,
              (int)&a4);
            v26[6] = v14;
            LOBYTE(v27) = 7;
            v13 = (void *)Windows::Internal::ComTaskPool::QueueTask__lambda_b6cb2a7ddbc3ac2f0a271b73ae08ef89___(
                            *((_DWORD *)v14 + 23),
                            (int)v26);
            if ( (int)v13 >= 0 )
            {
              LOBYTE(v27) = 8;
              std::_Func_class<void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(v26);
              std::_Func_class<void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(v26);
              LOBYTE(v27) = 4;
              v13 = (void *)(***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, _DWORD *))v14 + 10))(
                              ***((_DWORD ***)v14 + 10),
                              *((_DWORD *)v14 + 10),
                              &_GUID_4d93059d_097b_4651_9a60_f0f25116e2f3,
                              a3);
              if ( (int)v13 >= 0 )
                break;
            }
          }
        }
      }
    }
  }
  LOBYTE(v27) = 3;
  if ( v14 != (SplashScreen::CSplashScreenDCompVisual *)-96 )
  {
    ReleaseSRWLockExclusive((PSRWLOCK)v14 + 24);
    v24 = 0;
  }
  LOBYTE(v27) = 2;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v23);
  LOBYTE(v27) = 1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v25);
  LOBYTE(v27) = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v22);
  v27 = -1;
  std::_Func_class<void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(&a4);
  return std::_Func_class<void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(&a4);
}
