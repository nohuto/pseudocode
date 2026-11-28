/*
 * XREFs of CreationThreadDispatcher::RunSync__lambda_bc82a96089762a672fcb9d1419789fc5___ @ 0x10134C16
 * Callers:
 *     wistd::__function::__func__lambda_a64cbe180776377e399f21a43c9020e0__void___stdcall(void)_::operator() @ 0x10134CD0 (wistd--__function--__func__lambda_a64cbe180776377e399f21a43c9020e0__void___stdcall(void)_--opera.c)
 * Callees:
 *     ??$As@UIAsyncCallbackDispatcher@@@AgileRef@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@@Details@12@@Z @ 0x100A1E01 (--$As@UIAsyncCallbackDispatcher@@@AgileRef@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr@UIAsyncCall.c)
 *     ?InternalRelease@?$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@IAEKXZ @ 0x100A7AF5 (-InternalRelease@-$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IAEKXZ @ 0x100C4E03 (-InternalRelease@-$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     CreateAsyncCallbackWithLambda__lambda_7a0b99c6eab6469a7182c710ec9997bf___ @ 0x10134B9B (CreateAsyncCallbackWithLambda__lambda_7a0b99c6eab6469a7182c710ec9997bf___.c)
 */

int __thiscall CreationThreadDispatcher::RunSync__lambda_bc82a96089762a672fcb9d1419789fc5___(int this, int a2)
{
  void *v2; // eax
  int v3; // esi
  void *v4; // eax
  unsigned int v6; // [esp+0h] [ebp-28h]
  const char *v7; // [esp+4h] [ebp-24h]
  int v8; // [esp+8h] [ebp-20h]
  void *v9; // [esp+14h] [ebp-14h] BYREF
  int *v10[3]; // [esp+18h] [ebp-10h] BYREF
  int v11; // [esp+24h] [ebp-4h]
  int retaddr; // [esp+2Ch] [ebp+4h]

  v9 = 0;
  v11 = 0;
  v2 = (void *)Microsoft::WRL::AgileRef::As<IAsyncCallbackDispatcher>((Microsoft::WRL::AgileRef *)(this + 28), &v9);
  v3 = (int)v2;
  if ( (int)v2 >= 0 )
  {
    CreateAsyncCallbackWithLambda__lambda_7a0b99c6eab6469a7182c710ec9997bf_(v10);
    LOBYTE(v11) = 1;
    if ( v10[0] )
    {
      v4 = (void *)(*(int (__thiscall **)(_DWORD, void *, int *))(*(_DWORD *)v9 + 12))(
                     *(_DWORD *)(*(_DWORD *)v9 + 12),
                     v9,
                     v10[0]);
      v3 = (int)v4;
      if ( (int)v4 < 0 )
        wil::details::in1diag3::Return_Hr(
          81,
          retaddr,
          (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\CreationThreadDispatcher.h",
          v4,
          v6,
          v7,
          v8);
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
        v7,
        v8);
    }
    Microsoft::WRL::ComPtr<IAsyncCallback>::InternalRelease(v10);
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
      v8);
  }
  Microsoft::WRL::ComPtr<IAsyncCallbackDispatcher>::InternalRelease((int *)&v9);
  return v3;
}
