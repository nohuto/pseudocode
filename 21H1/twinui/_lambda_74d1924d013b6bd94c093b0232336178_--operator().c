/*
 * XREFs of _lambda_74d1924d013b6bd94c093b0232336178_::operator() @ 0x1009E8E7
 * Callers:
 *     wistd::__function::__func__lambda_74d1924d013b6bd94c093b0232336178__void___stdcall(int_const_&)_::operator() @ 0x1009E8B0 (wistd--__function--__func__lambda_74d1924d013b6bd94c093b0232336178__void___stdcall(int_const_-)_.c)
 * Callees:
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAX@Z @ 0x100A89F1 (-InternalResolve@AgileRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IAEKXZ @ 0x100C4E03 (-InternalRelease@-$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __thiscall lambda_74d1924d013b6bd94c093b0232336178_::operator()(Microsoft::WRL::AgileRef *this, _DWORD *a2)
{
  int v3; // eax
  void *v4; // ecx
  unsigned int v6; // [esp+0h] [ebp-20h]
  const char *v7; // [esp+4h] [ebp-1Ch]
  int v8; // [esp+8h] [ebp-18h]
  void *v9[4]; // [esp+10h] [ebp-10h] BYREF

  v9[0] = 0;
  v9[3] = 0;
  Microsoft::WRL::ComPtr<IAsyncCallback>::InternalRelease(v9);
  if ( *(_DWORD *)this )
  {
    v3 = Microsoft::WRL::AgileRef::InternalResolve(this, &_GUID_ea8a389b_437d_4791_aa14_5dca004bc92a, v9);
    v4 = v9[0];
  }
  else
  {
    v4 = 0;
    v3 = -2147024809;
    v9[0] = 0;
  }
  if ( v3 < 0
    || (v3 = (*(int (__thiscall **)(_DWORD, void *, bool))(*(_DWORD *)v4 + 12))(
               *(_DWORD *)(*(_DWORD *)v4 + 12),
               v4,
               *a2 == 0),
        v3 < 0) )
  {
    wil::details::in1diag3::_Log_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
      (void *)v3,
      v6,
      v7,
      v8);
  }
  return Microsoft::WRL::ComPtr<IAsyncCallback>::InternalRelease(v9);
}
