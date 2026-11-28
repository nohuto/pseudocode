/*
 * XREFs of _lambda_09dcecc6b2c13e99a8131da891b5848d_::operator() @ 0x1801F077C
 * Callers:
 *     _lambda_f033ad782df0974df90be41cb808f773_::operator() @ 0x1801F0C5C (_lambda_f033ad782df0974df90be41cb808f773_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     _lambda_ecbdaf1880e4f9b43e5801f9f85398d9_::operator() @ 0x1801F0B94 (_lambda_ecbdaf1880e4f9b43e5801f9f85398d9_--operator().c)
 */

__int64 __fastcall lambda_09dcecc6b2c13e99a8131da891b5848d_::operator()(
        __int64 a1,
        int a2,
        __int64 (__fastcall ***a3)(_QWORD, GUID *, __int64 *))
{
  unsigned int v4; // ebx
  int v5; // eax
  __int64 v6; // rdx
  _BYTE v8[8]; // [rsp+28h] [rbp-19h] BYREF
  __int64 v9; // [rsp+30h] [rbp-11h] BYREF
  int v10; // [rsp+38h] [rbp-9h] BYREF
  __int64 v11; // [rsp+40h] [rbp-1h] BYREF
  _QWORD v12[4]; // [rsp+48h] [rbp+7h] BYREF
  char v13; // [rsp+68h] [rbp+27h]
  __int64 v14; // [rsp+70h] [rbp+2Fh]
  __int128 v15; // [rsp+78h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]

  v14 = -2LL;
  v4 = a2;
  v11 = 0LL;
  v8[0] = 0;
  v12[0] = a1;
  v12[1] = a1 + 8;
  v12[2] = &v11;
  v12[3] = v8;
  if ( a2 >= 0 )
  {
    v15 = 0LL;
    v9 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
    v5 = (**a3)(a3, &GUID_577bd757_5821_56b8_9807_5520de0e4d2c, &v9);
    v4 = v5;
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v9 + 48LL))(v9, &v15);
      v4 = v5;
      if ( v5 >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v9 + 80LL))(v9, v8);
        v4 = v5;
        if ( v5 >= 0 )
        {
          if ( !v8[0] )
          {
            v5 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v9 + 64LL))(v9, &v10);
            v4 = v5;
            if ( v5 < 0 )
            {
              v6 = 763LL;
              goto LABEL_5;
            }
            if ( v10 )
              v11 = ~v10;
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
          v4 = 0;
          goto LABEL_16;
        }
        v6 = 758LL;
      }
      else
      {
        v6 = 757LL;
      }
    }
    else
    {
      v6 = 756LL;
    }
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
      (const char *)(unsigned int)v5);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
    goto LABEL_16;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2EF,
    (__int64)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
    (const char *)(unsigned int)a2);
LABEL_16:
  v13 = 0;
  lambda_ecbdaf1880e4f9b43e5801f9f85398d9_::operator()(v12);
  return v4;
}
