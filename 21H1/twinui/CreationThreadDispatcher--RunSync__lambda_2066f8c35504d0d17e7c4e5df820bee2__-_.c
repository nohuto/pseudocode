/*
 * XREFs of CreationThreadDispatcher::RunSync__lambda_2066f8c35504d0d17e7c4e5df820bee2__&_ @ 0x1014F542
 * Callers:
 *     ?GetGutterRects@TabletModeController@@UAGJPAIPAPAUtagRECT@@@Z @ 0x10150300 (-GetGutterRects@TabletModeController@@UAGJPAIPAPAUtagRECT@@@Z.c)
 * Callees:
 *     ??$As@UIAsyncCallbackDispatcher@@@AgileRef@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@@Details@12@@Z @ 0x100A1E01 (--$As@UIAsyncCallbackDispatcher@@@AgileRef@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr@UIAsyncCall.c)
 *     ?InternalRelease@?$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@IAEKXZ @ 0x100A7AF5 (-InternalRelease@-$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IAEKXZ @ 0x100C4E03 (-InternalRelease@-$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     CreateAsyncCallbackWithLambda__lambda_5935aa30541541c06cc7107f030a0418___ @ 0x1014F321 (CreateAsyncCallbackWithLambda__lambda_5935aa30541541c06cc7107f030a0418___.c)
 */

int __thiscall CreationThreadDispatcher::RunSync__lambda_2066f8c35504d0d17e7c4e5df820bee2____(int this, int *a2)
{
  void *v2; // eax
  int v3; // esi
  void *v4; // eax
  unsigned int v6; // [esp+0h] [ebp-1Ch]
  const char *v7; // [esp+4h] [ebp-18h]
  int v8; // [esp+8h] [ebp-14h]
  int v9; // [esp+8h] [ebp-14h]
  void *v10; // [esp+10h] [ebp-Ch] BYREF
  int *v11[2]; // [esp+14h] [ebp-8h] BYREF
  int retaddr; // [esp+20h] [ebp+4h]

  v10 = 0;
  v2 = (void *)Microsoft::WRL::AgileRef::As<IAsyncCallbackDispatcher>((Microsoft::WRL::AgileRef *)(this + 28), &v10);
  v3 = (int)v2;
  if ( (int)v2 >= 0 )
  {
    v9 = *a2;
    CreateAsyncCallbackWithLambda__lambda_5935aa30541541c06cc7107f030a0418_(v11);
    if ( v11[0] )
    {
      v4 = (void *)(*(int (__thiscall **)(_DWORD, void *, int *))(*(_DWORD *)v10 + 12))(
                     *(_DWORD *)(*(_DWORD *)v10 + 12),
                     v10,
                     v11[0]);
      v3 = (int)v4;
      if ( (int)v4 < 0 )
        wil::details::in1diag3::Return_Hr(
          81,
          retaddr,
          (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\CreationThreadDispatcher.h",
          v4,
          v6,
          v7,
          v9);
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
        v9);
    }
    Microsoft::WRL::ComPtr<IAsyncCallback>::InternalRelease(v11);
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
  Microsoft::WRL::ComPtr<IAsyncCallbackDispatcher>::InternalRelease((int *)&v10);
  return v3;
}
