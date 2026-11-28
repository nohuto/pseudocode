/*
 * XREFs of ?SaveScreenshotToFileAsync@ClickNote@@AEAAJPEBGPEAUHWND__@@PEAPEAU?$IAsyncOperation@_N@Foundation@Windows@@@Z @ 0x18035A110
 * Callers:
 *     ?GetScreenShotToken@ClickNote@@UEAAJPEAPEAG@Z @ 0x180359410 (-GetScreenShotToken@ClickNote@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8B08 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$MakeAsyncHelper@U?$IAsyncOperation@_N@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@_N@23@UINilDelegate@Internal@3@V?$CBasicResult@E$0A@@63@VComTaskPoolHandler@63@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@YAJPEAPEAU?$IAsyncOperation@_N@Foundation@1@$$QEAVComTaskPoolHandler@01@QEBGW4TrustLevel@@PEAV?$AsyncCallbackBase@V?$CBasicResult@E$0A@@Internal@Windows@@@01@@Z @ 0x18015BB44 (--$MakeAsyncHelper@U-$IAsyncOperation@_N@Foundation@Windows@@U-$IAsyncOperationCompletedHandler@.c)
 *     Windows::Internal::COperationLambdaVar_0__lambda_137ceb9a9c433b83d95ccab040e1946f__Windows::Internal::CBasicResult_unsigned_char_0___::COperationLambdaVar_0__lambda_137ceb9a9c433b83d95ccab040e1946f__Windows::Internal::CBasicResult_unsigned_char_0_____lambda_137ceb9a9c433b83d95ccab040e1946f___ @ 0x180350504 (Windows--Internal--COperationLambdaVar_0__lambda_137ceb9a9c433b83d95ccab040e1946f__Windows--Inte.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ClickNote::SaveScreenshotToFileAsync(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  __int64 v5; // rax
  int v6; // eax
  unsigned int v7; // ebx
  _DWORD v9[4]; // [rsp+38h] [rbp-30h] BYREF
  _QWORD v10[4]; // [rsp+48h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v10[0] = a1;
  v10[1] = a2;
  v10[2] = 0LL;
  v9[0] = 3;
  v9[1] = 128;
  v9[2] = 0;
  v5 = (__int64)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
    v5 = Windows::Internal::COperationLambdaVar_0__lambda_137ceb9a9c433b83d95ccab040e1946f__Windows::Internal::CBasicResult_unsigned_char_0___::COperationLambdaVar_0__lambda_137ceb9a9c433b83d95ccab040e1946f__Windows::Internal::CBasicResult_unsigned_char_0_____lambda_137ceb9a9c433b83d95ccab040e1946f___(
           v5,
           (__int64)v10);
  v6 = Windows::Internal::MakeAsyncHelper<Windows::Foundation::IAsyncOperation<bool>,Windows::Foundation::IAsyncOperationCompletedHandler<bool>,Windows::Internal::INilDelegate,Windows::Internal::CBasicResult<unsigned char,0>,Windows::Internal::ComTaskPoolHandler,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>(
         a4,
         (__int64)v9,
         (__int64)L"Windows.Foundation.IAsyncOperation`1<Boolean>",
         0,
         v5);
  v7 = v6;
  if ( v6 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x37F,
      (__int64)"shell\\twinui\\clicknote\\lib\\clicknote.cpp",
      (const char *)(unsigned int)v6);
  return v7;
}
