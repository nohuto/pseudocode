/*
 * XREFs of ??$Register@UIImmersiveShellHookService@@P81@EAAJPEB_KIPEAUIImmersiveShellHookNotification@@PEAK@ZP81@EAAJK@ZPEB_KIPEAVCGlobalRudeWindowManager@@@SmartCookie@@QEAAJPEAUIImmersiveShellHookService@@P81@EAAJPEB_KIPEAUIImmersiveShellHookNotification@@PEAK@ZP81@EAAJK@Z1IPEAVCGlobalRudeWindowManager@@@Z @ 0x180025134
 * Callers:
 *     ?SubscribeToServices@CGlobalRudeWindowManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180024F40 (-SubscribeToServices@CGlobalRudeWindowManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013DC0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$?4V_lambda_eed8c0ae914be24852732a43a103fd0e_@@X@?$function@$$A6AJK@Z@wistd@@QEAAAEAV01@$$QEAV_lambda_eed8c0ae914be24852732a43a103fd0e_@@@Z @ 0x1800253D0 (--$-4V_lambda_eed8c0ae914be24852732a43a103fd0e_@@X@-$function@$$A6AJK@Z@wistd@@QEAAAEAV01@$$QEAV.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??_9IImmersiveApplicationNotificationService@@$BBI@AA @ 0x1800E9BF0 (--_9IImmersiveApplicationNotificationService@@$BBI@AA.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SmartCookie::Register<IImmersiveShellHookService,long (IImmersiveShellHookService::*)(unsigned __int64 const *,unsigned int,IImmersiveShellHookNotification *,unsigned long *),long (IImmersiveShellHookService::*)(unsigned long),unsigned __int64 const *,unsigned int,CGlobalRudeWindowManager *>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  int v6; // ebx
  __int64 v8; // rdx
  int v9; // [rsp+20h] [rbp-38h]
  __int64 v10[4]; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v12; // [rsp+78h] [rbp+20h] BYREF

  v12 = a4;
  if ( *(_DWORD *)(a1 + 120) )
  {
    v6 = -2147019873;
    v8 = 41LL;
  }
  else
  {
    v9 = a1 + 120;
    v6 =  IImmersiveApplicationNotificationService::`vcall'{24,{flat}}(a2, &unk_1804A0770);
    if ( v6 >= 0 )
    {
      v12 = a2;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v12);
      v10[0] = a2;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v10);
      v10[1] = (__int64) IImmersiveWindowMessageService::`vcall'{32,{flat}};
      wistd::function<long (unsigned long)>::operator=<_lambda_eed8c0ae914be24852732a43a103fd0e_,void>(a1, v10);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v10);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v12);
      return 0LL;
    }
    v8 = 42LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (unsigned int)"Shell\\inc\\SmartCookie.h",
    (const char *)(unsigned int)v6,
    v9);
  return (unsigned int)v6;
}
