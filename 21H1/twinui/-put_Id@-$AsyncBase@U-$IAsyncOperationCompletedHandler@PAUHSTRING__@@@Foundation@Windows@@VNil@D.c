/*
 * XREFs of ?put_Id@?$AsyncBase@U?$IAsyncOperationCompletedHandler@PAUHSTRING__@@@Foundation@Windows@@VNil@Details@WRL@Microsoft@@$00U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@67@@WRL@Microsoft@@UAGJI@Z @ 0x101C7680
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int __stdcall Microsoft::WRL::AsyncBase<Windows::Foundation::IAsyncOperationCompletedHandler<HSTRING__ *>,Microsoft::WRL::Details::Nil,1,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::put_Id(
        int a1,
        int a2)
{
  int v2; // esi
  signed __int32 v4; // ecx
  signed __int32 v5; // [esp+4h] [ebp-10h] BYREF
  int v6; // [esp+8h] [ebp-Ch] BYREF
  wchar_t v7; // [esp+Ch] [ebp-8h]

  if ( !a2 )
  {
    v2 = -2147024809;
    v6 = *(_DWORD *)L"id";
    v7 = aId_1[2];
    RoOriginateErrorW(-2147024809, 2, &v6);
    return v2;
  }
  *(_DWORD *)(a1 + 36) = a2;
  v4 = *(_DWORD *)(a1 + 28);
  v5 = -2;
  _InterlockedCompareExchange(&v5, v4, -2);
  if ( v5 != -1 )
  {
    v2 = -2147483634;
    RoOriginateError(-2147483634, 0);
    return v2;
  }
  return 0;
}
