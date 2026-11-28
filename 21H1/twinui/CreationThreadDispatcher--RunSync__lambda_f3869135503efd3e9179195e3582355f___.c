/*
 * XREFs of CreationThreadDispatcher::RunSync__lambda_f3869135503efd3e9179195e3582355f___ @ 0x1014ABCC
 * Callers:
 *     ?TargetChanged@BackTracker@@UAGJW4SHELL_TARGET_IDENTIFIER@@PAUIApplicationView@@@Z @ 0x100A8BF0 (-TargetChanged@BackTracker@@UAGJW4SHELL_TARGET_IDENTIFIER@@PAUIApplicationView@@@Z.c)
 * Callees:
 *     ??$As@UIAsyncCallbackDispatcher@@@AgileRef@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@@Details@12@@Z @ 0x100A1E01 (--$As@UIAsyncCallbackDispatcher@@@AgileRef@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr@UIAsyncCall.c)
 *     ?InternalRelease@?$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@IAEKXZ @ 0x100A7AF5 (-InternalRelease@-$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IAEKXZ @ 0x100C4E03 (-InternalRelease@-$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     CreateAsyncCallbackWithLambda__lambda_5295ae8fd0b39403d2ef46128c06e115___ @ 0x1014AB64 (CreateAsyncCallbackWithLambda__lambda_5295ae8fd0b39403d2ef46128c06e115___.c)
 */

int __thiscall CreationThreadDispatcher::RunSync__lambda_f3869135503efd3e9179195e3582355f___(int this, int a2)
{
  void *v2; // eax
  int v3; // esi
  void *v4; // eax
  unsigned int v6; // [esp+0h] [ebp-18h]
  const char *v7; // [esp+4h] [ebp-14h]
  const char *v8; // [esp+4h] [ebp-14h]
  int v9; // [esp+8h] [ebp-10h]
  int v10; // [esp+8h] [ebp-10h]
  void *v11; // [esp+10h] [ebp-8h] BYREF
  int *v12; // [esp+14h] [ebp-4h] BYREF
  int retaddr; // [esp+1Ch] [ebp+4h]

  v11 = 0;
  v2 = (void *)Microsoft::WRL::AgileRef::As<IAsyncCallbackDispatcher>((Microsoft::WRL::AgileRef *)(this + 28), &v11);
  v3 = (int)v2;
  if ( (int)v2 >= 0 )
  {
    v8 = *(const char **)a2;
    v10 = *(_DWORD *)(a2 + 4);
    CreateAsyncCallbackWithLambda__lambda_5295ae8fd0b39403d2ef46128c06e115_(&v12);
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
