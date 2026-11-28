/*
 * XREFs of ?TraceOperationStart@?$AsyncBase@U?$IAsyncOperationCompletedHandler@W4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@VNil@Details@WRL@Microsoft@@$00U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@67@@WRL@Microsoft@@IAEXXZ @ 0x102C5F85
 * Callers:
 *     ?Start@?$AsyncBase@U?$IAsyncOperationCompletedHandler@W4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@VNil@Details@WRL@Microsoft@@$00U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@67@@WRL@Microsoft@@MAGJXZ @ 0x102C5F20 (-Start@-$AsyncBase@U-$IAsyncOperationCompletedHandler@W4BackgroundAccessStatus@Background@Applic.c)
 * Callees:
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

void __fastcall Microsoft::WRL::AsyncBase<Windows::Foundation::IAsyncOperationCompletedHandler<enum Windows::ApplicationModel::Background::BackgroundAccessStatus>,Microsoft::WRL::Details::Nil,1,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::TraceOperationStart(
        const unsigned __int16 *a1)
{
  int v1; // eax
  const unsigned __int16 *v2; // [esp+0h] [ebp-40h]
  unsigned __int16 **v3; // [esp+4h] [ebp-3Ch]
  int v4; // [esp+10h] [ebp-30h]
  int v5; // [esp+14h] [ebp-2Ch]
  int v6; // [esp+18h] [ebp-28h]
  const wchar_t *v7; // [esp+1Ch] [ebp-24h] BYREF
  const unsigned __int16 *v8; // [esp+20h] [ebp-20h]
  HSTRING_HEADER v9; // [esp+24h] [ebp-1Ch] BYREF

  v8 = a1;
  if ( Microsoft::WRL::gCausality )
  {
    v7 = L"Windows.Foundation.AsyncOperationCompletedHandler`1<Windows.ApplicationModel.Background.BackgroundAccessStatus>";
    v4 = *(_DWORD *)&GUID_CAUSALITY_WINDOWS_PLATFORM_ID.Data2;
    v5 = *(_DWORD *)GUID_CAUSALITY_WINDOWS_PLATFORM_ID.Data4;
    v6 = *(_DWORD *)&GUID_CAUSALITY_WINDOWS_PLATFORM_ID.Data4[4];
    v1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v9, (PCWSTR *)&v7, v8, v2, v3);
    (*(void (__thiscall **)(_DWORD, struct Windows::Foundation::Diagnostics::IAsyncCausalityTracerStatics *, _DWORD, int, unsigned int, int, int, int, const unsigned __int16 *, int, _DWORD, _DWORD, _DWORD))(*(_DWORD *)Microsoft::WRL::gCausality + 24))(
      *(_DWORD *)(*(_DWORD *)Microsoft::WRL::gCausality + 24),
      Microsoft::WRL::gCausality,
      0,
      2,
      GUID_CAUSALITY_WINDOWS_PLATFORM_ID.Data1,
      v4,
      v5,
      v6,
      v8,
      (int)v8 >> 31,
      *(_DWORD *)(v1 + 20),
      *((_DWORD *)v8 + 9),
      0);
  }
}
