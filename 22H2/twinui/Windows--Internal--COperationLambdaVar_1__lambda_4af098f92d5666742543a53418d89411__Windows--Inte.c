/*
 * XREFs of Windows::Internal::COperationLambdaVar_1__lambda_4af098f92d5666742543a53418d89411__Windows::Internal::CBasicResult_unsigned_char_0__IShellItem_IShellItem_::COperationLambdaVar_1__lambda_4af098f92d5666742543a53418d89411__Windows::Internal::CBasicResult_unsigned_char_0__IShellItem_IShellItem___lambda_4af098f92d5666742543a53418d89411___ @ 0x1803CF75C
 * Callers:
 *     Windows::Internal::MakeStagedAsyncOperation_Windows::Internal::CBasicResult_unsigned_char_0__bool_Windows::Internal::ComTaskPoolHandler_IShellItem_IShellItem__lambda_4af098f92d5666742543a53418d89411___ @ 0x1803D04C8 (Windows--Internal--MakeStagedAsyncOperation_Windows--Internal--CBasicResult_unsigned_char_0__boo.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x18003DB44 (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     ??0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z @ 0x1803D0B88 (--0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::COperationLambdaVar_1__lambda_4af098f92d5666742543a53418d89411__Windows::Internal::CBasicResult_unsigned_char_0__IShellItem_IShellItem_::COperationLambdaVar_1__lambda_4af098f92d5666742543a53418d89411__Windows::Internal::CBasicResult_unsigned_char_0__IShellItem_IShellItem___lambda_4af098f92d5666742543a53418d89411___(
        __int64 a1,
        _QWORD *a2,
        IUnknown *a3,
        IUnknown *a4)
{
  _QWORD *v7; // rcx
  HRESULT AgileReference; // eax
  unsigned __int64 v9; // rdi
  IUnknown *pUnk[13]; // [rsp+0h] [rbp-88h]

  pUnk[6] = (IUnknown *)-2LL;
  *(_QWORD *)a1 = &CCrashDetector::CHandler::`vftable';
  v7 = (_QWORD *)(a1 + 8);
  *v7 = 0LL;
  if ( v7 != a2 )
  {
    *v7 = *a2;
    *a2 = 0LL;
  }
  v7[1] = a2[1];
  Windows::Internal::AsyncWindowOperation::AsyncWindowOperation(
    (Windows::Internal::AsyncWindowOperation *)(v7 + 2),
    (const struct Windows::Internal::AsyncWindowOperation *)(a2 + 2));
  *(_QWORD *)a1 = off_1804890C8;
  *(_DWORD *)(a1 + 56) = 0;
  `vector constructor iterator'(
    (char *)(a1 + 64),
    8LL,
    3LL,
    (void (__fastcall *)(char *))Microsoft::WRL::WeakRef::WeakRef);
  pUnk[7] = 0LL;
  pUnk[8] = a3;
  pUnk[9] = a4;
  pUnk[10] = 0LL;
  pUnk[11] = (IUnknown *)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe;
  pUnk[12] = (IUnknown *)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe;
  AgileReference = 0;
  v9 = 8LL;
  do
  {
    if ( v9 >= 10 )
      break;
    if ( pUnk[v9] )
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)(v9 * 8 + a1));
      AgileReference = RoGetAgileReference(
                         AGILEREFERENCE_DEFAULT,
                         (const IID *)pUnk[v9 + 3],
                         pUnk[v9],
                         (IAgileReference **)(v9 * 8 + a1));
    }
    ++v9;
  }
  while ( AgileReference >= 0 );
  *(_DWORD *)(a1 + 56) = AgileReference;
  return a1;
}
