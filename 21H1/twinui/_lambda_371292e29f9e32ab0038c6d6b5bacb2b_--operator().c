/*
 * XREFs of _lambda_371292e29f9e32ab0038c6d6b5bacb2b_::operator() @ 0x10134252
 * Callers:
 *     _lambda_f7d575f3bfd3f70341dbf775f305a67b_::operator() @ 0x1013446D (_lambda_f7d575f3bfd3f70341dbf775f305a67b_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _lambda_362d8e27390f6f408a7b0bb003ed51bf_::operator() @ 0x101341CF (_lambda_362d8e27390f6f408a7b0bb003ed51bf_--operator().c)
 */

void *__thiscall lambda_371292e29f9e32ab0038c6d6b5bacb2b_::operator()(RTL_SRWLOCK **this, void *a2, _DWORD **a3)
{
  void *v3; // esi
  int v4; // edx
  unsigned int v6; // [esp+0h] [ebp-54h]
  const char *v7; // [esp+4h] [ebp-50h]
  int v8; // [esp+8h] [ebp-4Ch]
  RTL_SRWLOCK **v9[4]; // [esp+10h] [ebp-44h] BYREF
  char v10; // [esp+20h] [ebp-34h]
  int v11; // [esp+24h] [ebp-30h] BYREF
  int v12; // [esp+28h] [ebp-2Ch] BYREF
  int v13; // [esp+2Ch] [ebp-28h] BYREF
  char v14; // [esp+33h] [ebp-21h] BYREF
  _BYTE v15[16]; // [esp+34h] [ebp-20h] BYREF
  int retaddr; // [esp+58h] [ebp+4h]

  v3 = a2;
  v9[1] = this + 1;
  v9[2] = (RTL_SRWLOCK **)&v12;
  v12 = 0;
  v14 = 0;
  v9[0] = this;
  v9[3] = (RTL_SRWLOCK **)&v14;
  if ( (int)a2 >= 0 )
  {
    v13 = 0;
    memset(v15, 0, sizeof(v15));
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v13);
    v3 = (void *)((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**a3)(
                   **a3,
                   a3,
                   &_GUID_577bd757_5821_56b8_9807_5520de0e4d2c,
                   &v13);
    if ( (int)v3 >= 0 )
    {
      v3 = (void *)(*(int (__thiscall **)(_DWORD, int, _BYTE *))(*(_DWORD *)v13 + 24))(
                     *(_DWORD *)(*(_DWORD *)v13 + 24),
                     v13,
                     v15);
      if ( (int)v3 >= 0 )
      {
        v3 = (void *)(*(int (__thiscall **)(_DWORD, int, char *))(*(_DWORD *)v13 + 40))(
                       *(_DWORD *)(*(_DWORD *)v13 + 40),
                       v13,
                       &v14);
        if ( (int)v3 >= 0 )
        {
          if ( !v14 )
          {
            v3 = (void *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v13 + 32))(
                           *(_DWORD *)(*(_DWORD *)v13 + 32),
                           v13,
                           &v11);
            if ( (int)v3 < 0 )
            {
              v4 = 763;
              goto LABEL_5;
            }
            if ( v11 )
              v12 = ~v11;
          }
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v13);
          v3 = 0;
          goto LABEL_16;
        }
        v4 = 758;
      }
      else
      {
        v4 = 757;
      }
    }
    else
    {
      v4 = 756;
    }
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      v4,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
      v3,
      v6,
      v7,
      v8);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v13);
    goto LABEL_16;
  }
  wil::details::in1diag3::Return_Hr(
    751,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
    a2,
    v6,
    v7,
    v8);
LABEL_16:
  v10 = 0;
  lambda_362d8e27390f6f408a7b0bb003ed51bf_::operator()(v9);
  return v3;
}
