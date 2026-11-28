/*
 * XREFs of ??$RunSync@V_lambda_ac350b9a266cb3c91ae5942924d5ab8d_@@@CreationThreadDispatcher@@QAEJ$$QAV_lambda_ac350b9a266cb3c91ae5942924d5ab8d_@@@Z @ 0x103840F2
 * Callers:
 *     ?Invoke@AsyncCallResult@WinRTInAppBackHandler@@UAGJJ@Z @ 0x10384750 (-Invoke@AsyncCallResult@WinRTInAppBackHandler@@UAGJJ@Z.c)
 * Callees:
 *     ??$As@UIAsyncCallbackDispatcher@@@AgileRef@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@@Details@12@@Z @ 0x100A1E01 (--$As@UIAsyncCallbackDispatcher@@@AgileRef@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr@UIAsyncCall.c)
 *     ?InternalRelease@?$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@IAEKXZ @ 0x100A7AF5 (-InternalRelease@-$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IAEKXZ @ 0x100C4E03 (-InternalRelease@-$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$CreateAsyncCallbackWithLambda@V_lambda_fa5e0cc7b75e5cf55a5046b448c4cc86_@@@@YG?AV?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@$$QAV_lambda_fa5e0cc7b75e5cf55a5046b448c4cc86_@@@Z @ 0x10383EE4 (--$CreateAsyncCallbackWithLambda@V_lambda_fa5e0cc7b75e5cf55a5046b448c4cc86_@@@@YG-AV-$ComPtr@UIA.c)
 */

int __thiscall CreationThreadDispatcher::RunSync<_lambda_ac350b9a266cb3c91ae5942924d5ab8d_>(int this, int a2)
{
  void *v2; // eax
  int v3; // esi
  void *v4; // eax
  unsigned int v6; // [esp+0h] [ebp-14h]
  const char *v7; // [esp+4h] [ebp-10h]
  const char *v8; // [esp+4h] [ebp-10h]
  int v9; // [esp+8h] [ebp-Ch]
  int v10; // [esp+8h] [ebp-Ch]
  void *v11; // [esp+Ch] [ebp-8h] BYREF
  int *v12; // [esp+10h] [ebp-4h] BYREF
  int retaddr; // [esp+18h] [ebp+4h]

  v11 = 0;
  v2 = (void *)Microsoft::WRL::AgileRef::As<IAsyncCallbackDispatcher>((Microsoft::WRL::AgileRef *)(this + 28), &v11);
  v3 = (int)v2;
  if ( (int)v2 >= 0 )
  {
    v8 = *(const char **)a2;
    v10 = *(_DWORD *)(a2 + 4);
    CreateAsyncCallbackWithLambda<_lambda_fa5e0cc7b75e5cf55a5046b448c4cc86_>(&v12);
    if ( v12 )
    {
      v4 = (void *)(*(int (__thiscall **)(_DWORD, void *, int *))(*(_DWORD *)v11 + 12))(
                     *(_DWORD *)(*(_DWORD *)v11 + 12),
                     v11,
                     v12);
      v3 = (int)v4;
      if ( (int)v4 < 0 )
        wil::details::in1diag3::Return_Hr(
          81,
          retaddr,
          (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\CreationThreadDispatcher.h",
          v4,
          v6,
          v8,
          v10);
    }
    else
    {
      v3 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        80,
        retaddr,
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\CreationThreadDispatcher.h",
        (void *)0x8007000E,
        v6,
        v8,
        v10);
    }
    Microsoft::WRL::ComPtr<IAsyncCallback>::InternalRelease(&v12);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      73,
      retaddr,
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\CreationThreadDispatcher.h",
      v2,
      v6,
      v7,
      v9);
  }
  Microsoft::WRL::ComPtr<IAsyncCallbackDispatcher>::InternalRelease((int *)&v11);
  return v3;
}
