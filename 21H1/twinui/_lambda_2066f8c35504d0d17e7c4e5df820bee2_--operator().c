/*
 * XREFs of _lambda_2066f8c35504d0d17e7c4e5df820bee2_::operator() @ 0x1014F846
 * Callers:
 *     CAsyncCallbackWithLambda__lambda_5935aa30541541c06cc7107f030a0418___::Invoke @ 0x10150770 (CAsyncCallbackWithLambda__lambda_5935aa30541541c06cc7107f030a0418___--Invoke.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YGPAPAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x100AE4D5 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YGPAPAXV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIShellPositionerManager@@@WRL@Microsoft@@@@YGPAPAXV?$ComPtrRef@V?$ComPtr@UIShellPositionerManager@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x100AECFD (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIShellPositionerManager@@@WRL@Microsoft@@@@YGPAPAXV-$ComPtrRef.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__thiscall lambda_2066f8c35504d0d17e7c4e5df820bee2_::operator()(int **this)
{
  int *v2; // esi
  int v3; // edi
  int *v4; // eax
  void *Service; // esi
  int v6; // edx
  IUnknown *v7; // esi
  int *v8; // eax
  unsigned int v10; // [esp+0h] [ebp-10h]
  const char *v11; // [esp+4h] [ebp-Ch]
  int v12; // [esp+8h] [ebp-8h]
  IUnknown *punk; // [esp+Ch] [ebp-4h] BYREF
  int retaddr; // [esp+14h] [ebp+4h]

  punk = 0;
  v2 = (int *)(*this)[27];
  v3 = *v2;
  v4 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IShellPositionerManager>>((int *)&punk);
  Service = (void *)(*(int (__thiscall **)(_DWORD, int *, _DWORD, GUID *, GUID *, int *))(v3 + 36))(
                      *(_DWORD *)(v3 + 36),
                      v2,
                      0,
                      &_GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                      &_GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                      v4);
  if ( (int)Service >= 0 )
  {
    v7 = punk;
    v8 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>(this[1]);
    Service = (void *)IUnknown_QueryService(
                        v7,
                        &_GUID_975d55f5_ce62_42c0_868a_eda817f3871e,
                        &_GUID_975d55f5_ce62_42c0_868a_eda817f3871e,
                        (void **)v8);
    if ( (int)Service >= 0 )
    {
      Service = 0;
      goto LABEL_7;
    }
    v6 = 543;
  }
  else
  {
    v6 = 542;
  }
  wil::details::in1diag3::Return_Hr(
    v6,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
    Service,
    v10,
    v11,
    v12);
LABEL_7:
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&punk);
  return Service;
}
