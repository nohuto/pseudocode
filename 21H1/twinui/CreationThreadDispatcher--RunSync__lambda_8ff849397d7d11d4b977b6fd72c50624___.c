/*
 * XREFs of CreationThreadDispatcher::RunSync__lambda_8ff849397d7d11d4b977b6fd72c50624___ @ 0x1009E962
 * Callers:
 *     wistd::__function::__func__lambda_d3f747b88015b14bfc69526a577cd9a8__void___stdcall(int_const_&)_::operator() @ 0x1009E8C0 (wistd--__function--__func__lambda_d3f747b88015b14bfc69526a577cd9a8__void___stdcall(int_const_-)_.c)
 * Callees:
 *     Microsoft::WRL::Details::Make_CAsyncCallbackWithLambda__lambda_87132ff3823a958fb50394724fd57afa_____lambda_87132ff3823a958fb50394724fd57afa___ @ 0x1009E9EE (Microsoft--WRL--Details--Make_CAsyncCallbackWithLambda__lambda_87132ff3823a958fb50394724fd57afa_.c)
 *     ??$As@UIAsyncCallbackDispatcher@@@AgileRef@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@@Details@12@@Z @ 0x100A1E01 (--$As@UIAsyncCallbackDispatcher@@@AgileRef@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr@UIAsyncCall.c)
 *     ?InternalRelease@?$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@IAEKXZ @ 0x100A7AF5 (-InternalRelease@-$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallback@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x100C4CA0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallback@@.c)
 *     ?InternalRelease@?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IAEKXZ @ 0x100C4E03 (-InternalRelease@-$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

int __thiscall CreationThreadDispatcher::RunSync__lambda_8ff849397d7d11d4b977b6fd72c50624___(int this, int a2)
{
  void *v2; // eax
  int v3; // esi
  int *CAsyncCallbackWithLambda__lambda_87132ff3823a958fb50394724fd57afa_____lambda_87132ff3823a958fb50394724fd57afa; // eax
  int v5; // esi
  int v6; // eax
  void *v7; // eax
  unsigned int v9; // [esp+0h] [ebp-18h]
  const char *v10; // [esp+4h] [ebp-14h] BYREF
  int v11; // [esp+8h] [ebp-10h]
  int v12; // [esp+Ch] [ebp-Ch] BYREF
  int v13; // [esp+10h] [ebp-8h] BYREF
  void *v14; // [esp+14h] [ebp-4h] BYREF

  v14 = 0;
  v2 = (void *)Microsoft::WRL::AgileRef::As<IAsyncCallbackDispatcher>((Microsoft::WRL::AgileRef *)(this + 28), &v14);
  v3 = (int)v2;
  if ( (int)v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\CreationThreadDispatcher.h",
      v2,
      v9,
      v10,
      v11);
  }
  else
  {
    v10 = *(const char **)a2;
    v11 = *(_DWORD *)(a2 + 4);
    CAsyncCallbackWithLambda__lambda_87132ff3823a958fb50394724fd57afa_____lambda_87132ff3823a958fb50394724fd57afa = (int *)Microsoft::WRL::Details::Make_CAsyncCallbackWithLambda__lambda_87132ff3823a958fb50394724fd57afa_____lambda_87132ff3823a958fb50394724fd57afa___(&v13, &v10);
    v5 = *CAsyncCallbackWithLambda__lambda_87132ff3823a958fb50394724fd57afa_____lambda_87132ff3823a958fb50394724fd57afa;
    *CAsyncCallbackWithLambda__lambda_87132ff3823a958fb50394724fd57afa_____lambda_87132ff3823a958fb50394724fd57afa = 0;
    v6 = v13;
    v12 = v5;
    if ( v13 )
    {
      v13 = 0;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallback,Microsoft::WRL::FtmBase>::Release(v6);
    }
    if ( v5 )
    {
      v7 = (void *)(*(int (__thiscall **)(_DWORD, void *, int))(*(_DWORD *)v14 + 12))(
                     *(_DWORD *)(*(_DWORD *)v14 + 12),
                     v14,
                     v5);
      v3 = (int)v7;
      if ( (int)v7 < 0 )
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\CreationThreadDispatcher.h",
          v7,
          v9,
          v10,
          v11);
    }
    else
    {
      v3 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\CreationThreadDispatcher.h",
        (void *)0x8007000E,
        v9,
        v10,
        v11);
    }
    Microsoft::WRL::ComPtr<IAsyncCallback>::InternalRelease(&v12);
  }
  Microsoft::WRL::ComPtr<IAsyncCallbackDispatcher>::InternalRelease(&v14);
  return v3;
}
