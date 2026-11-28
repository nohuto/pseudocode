/*
 * XREFs of _lambda_546230d8fdfae18b3b67c862076ec917_::operator() @ 0x10148634
 * Callers:
 *     Windows::Internal::COperationLambdaVar_0__lambda_546230d8fdfae18b3b67c862076ec917__Windows::Internal::CBasicResult_unsigned_char_0___::Run @ 0x10148FC0 (Windows--Internal--COperationLambdaVar_0__lambda_546230d8fdfae18b3b67c862076ec917__W_ea_10148FC0.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@@@YGPAPAXV?$ComPtrRef@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1019CEFA (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIUnknown@@@WRL@Microsoft@@@@YGPAPAXV-$ComPtrRef@V-$ComPtr@UIUn.c)
 *     ?TakeWindowScreenshotBlocking@CScreenShooter@@SGJPAUIUnknown@@PBGPAUHWND__@@@Z @ 0x103FBB78 (-TakeWindowScreenshotBlocking@CScreenShooter@@SGJPAUIUnknown@@PBGPAUHWND__@@@Z.c)
 */

void *__thiscall lambda_546230d8fdfae18b3b67c862076ec917_::operator()(struct IUnknown **this, int a2)
{
  struct IUnknown *v3; // edi
  IUnknown_vtbl *v4; // esi
  int v5; // eax
  int v6; // eax
  void *v7; // esi
  const unsigned __int16 *v9; // [esp+0h] [ebp-24h]
  unsigned int v10; // [esp+0h] [ebp-24h]
  HWND v11; // [esp+4h] [ebp-20h]
  const char *v12; // [esp+4h] [ebp-20h]
  int v13; // [esp+8h] [ebp-1Ch]
  int v14[3]; // [esp+14h] [ebp-10h] BYREF
  int v15; // [esp+20h] [ebp-4h]
  int retaddr; // [esp+28h] [ebp+4h]

  v3 = *this;
  v15 = 0;
  v14[0] = 0;
  v4 = v3->__vftable;
  v5 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IUnknown>>(v14);
  ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), struct IUnknown *, GUID *, int))v4[1].AddRef)(
    v4[1].AddRef,
    v3,
    &_GUID_00000000_0000_0000_c000_000000000046,
    v5);
  v15 = 1;
  v6 = CScreenShooter::TakeWindowScreenshotBlocking(this[2], v9, v11);
  v15 = -1;
  v7 = (void *)v6;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v14);
  if ( (int)v7 >= 0 )
  {
    *(_BYTE *)(a2 + 8) = 1;
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      890,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\clicknote\\lib\\clicknote.cpp",
      v7,
      v10,
      v12,
      v13);
    return v7;
  }
}
