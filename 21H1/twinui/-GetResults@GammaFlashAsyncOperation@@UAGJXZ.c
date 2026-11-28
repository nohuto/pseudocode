/*
 * XREFs of ?GetResults@GammaFlashAsyncOperation@@UAGJXZ @ 0x1026FF50
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?ErrorCode@?$AsyncBase@UIAsyncActionCompletedHandler@Foundation@Windows@@VNil@Details@WRL@Microsoft@@$00U?$AsyncCausalityOptions@$1?AppointmentsManagerShowTimeFrameAsyncOperationName@@3QBGB$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@67@@WRL@Microsoft@@IAEXPAJ@Z @ 0x101C26C4 (-ErrorCode@-$AsyncBase@UIAsyncActionCompletedHandler@Foundation@Windows@@VNil@Details@WRL@Micros.c)
 */

int __stdcall GammaFlashAsyncOperation::GetResults(GammaFlashAsyncOperation *this)
{
  int result; // eax
  unsigned __int32 v2; // [esp+4h] [ebp-8h] BYREF
  void *v3; // [esp+8h] [ebp-4h] BYREF
  int savedregs; // [esp+Ch] [ebp+0h]
  int retaddr; // [esp+10h] [ebp+4h]

  v3 = 0;
  _InterlockedCompareExchange((volatile signed __int32 *)&v2, *((_DWORD *)this + 9), v2);
  if ( v2 == 1 )
    return (int)v3;
  if ( v2 == 3 )
  {
    Microsoft::WRL::AsyncBase<Windows::Foundation::IAsyncActionCompletedHandler,Microsoft::WRL::Details::Nil,1,Microsoft::WRL::AsyncCausalityOptions<&unsigned short const * const AppointmentsManagerShowTimeFrameAsyncOperationName,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::ErrorCode(
      (_DWORD *)this + 2,
      (volatile signed __int32 *)&v3);
    result = (int)v3;
  }
  else
  {
    result = -2147418113;
    v3 = (void *)-2147418113;
  }
  if ( result < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      3057,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      (void *)result,
      v2,
      (const char *)v3,
      savedregs);
    return (int)v3;
  }
  return result;
}
