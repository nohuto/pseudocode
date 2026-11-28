/*
 * XREFs of _lambda_2a3a783e037a533f1c488671fd1255d4_::operator() @ 0x101340DC
 * Callers:
 *     _lambda_54e98051c10013a8e6bea4c957c5ce3b_::operator() @ 0x101343C3 (_lambda_54e98051c10013a8e6bea4c957c5ce3b_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _lambda_209f95036b20b22467ea8d5a54adc3ad_::operator() @ 0x1013405F (_lambda_209f95036b20b22467ea8d5a54adc3ad_--operator().c)
 */

void *__thiscall lambda_2a3a783e037a533f1c488671fd1255d4_::operator()(RTL_SRWLOCK **this, void *a2, _DWORD **a3)
{
  void *v3; // esi
  int v4; // edx
  unsigned int v6; // [esp+0h] [ebp-30h]
  const char *v7; // [esp+4h] [ebp-2Ch]
  RTL_SRWLOCK **v8[3]; // [esp+8h] [ebp-28h] BYREF
  char v9; // [esp+14h] [ebp-1Ch]
  int v10; // [esp+18h] [ebp-18h] BYREF
  int v11; // [esp+1Ch] [ebp-14h] BYREF
  int v12; // [esp+20h] [ebp-10h] BYREF
  int retaddr; // [esp+34h] [ebp+4h]

  v11 = 0;
  v3 = a2;
  v8[1] = this + 1;
  v8[0] = this;
  v8[2] = (RTL_SRWLOCK **)&v11;
  if ( (int)a2 >= 0 )
  {
    v12 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
    v3 = (void *)((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**a3)(
                   **a3,
                   a3,
                   &_GUID_8574bc63_3c17_408e_9408_8a1a9ea81bfa,
                   &v12);
    if ( (int)v3 >= 0 )
    {
      v3 = (void *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v12 + 24))(
                     *(_DWORD *)(*(_DWORD *)v12 + 24),
                     v12,
                     &v10);
      if ( (int)v3 >= 0 )
      {
        v11 = ~v10;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
        v3 = 0;
        goto LABEL_9;
      }
      v4 = 716;
    }
    else
    {
      v4 = 713;
    }
    wil::details::in1diag3::Return_Hr(
      v4,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
      v3,
      v6,
      v7,
      (int)v8[0]);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      710,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
      a2,
      v6,
      v7,
      (int)v8[0]);
  }
LABEL_9:
  v9 = 0;
  lambda_209f95036b20b22467ea8d5a54adc3ad_::operator()(v8);
  return v3;
}
