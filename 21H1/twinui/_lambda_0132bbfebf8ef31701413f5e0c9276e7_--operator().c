/*
 * XREFs of _lambda_0132bbfebf8ef31701413f5e0c9276e7_::operator() @ 0x101410D0
 * Callers:
 *     CMultitaskingViewTaskCallback__lambda_0132bbfebf8ef31701413f5e0c9276e7___::RunTask @ 0x10141190 (CMultitaskingViewTaskCallback__lambda_0132bbfebf8ef31701413f5e0c9276e7___--RunTask.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

void *__thiscall lambda_0132bbfebf8ef31701413f5e0c9276e7_::operator()(_DWORD *this, int a2)
{
  void *v3; // esi
  unsigned int v5; // [esp+0h] [ebp-20h]
  const char *v6; // [esp+4h] [ebp-1Ch]
  int v7; // [esp+8h] [ebp-18h]
  int v8[3]; // [esp+10h] [ebp-10h] BYREF
  int v9; // [esp+1Ch] [ebp-4h]
  int retaddr; // [esp+24h] [ebp+4h]

  v8[0] = 0;
  v9 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v8);
  v3 = (void *)(*(int (__thiscall **)(_DWORD, int, int, GUID *, int *))(*(_DWORD *)a2 + 12))(
                 *(_DWORD *)(*(_DWORD *)a2 + 12),
                 a2,
                 1,
                 &_GUID_405444d2_baa5_48ed_abfe_a673f70be863,
                 v8);
  if ( (int)v3 >= 0
    && (v3 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD, int, _DWORD))(*(_DWORD *)v8[0] + 24))(
                       *(_DWORD *)(*(_DWORD *)v8[0] + 24),
                       v8[0],
                       *this,
                       1,
                       this[1]),
        (int)v3 >= 0) )
  {
    v3 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      1024,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
      v3,
      v5,
      v6,
      v7);
  }
  v9 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v8);
  return v3;
}
