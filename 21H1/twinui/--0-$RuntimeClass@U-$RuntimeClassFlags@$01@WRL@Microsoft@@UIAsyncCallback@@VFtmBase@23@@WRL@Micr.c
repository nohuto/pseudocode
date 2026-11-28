/*
 * XREFs of ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@VFtmBase@23@@WRL@Microsoft@@QAE@XZ @ 0x100C4E3E
 * Callers:
 *     CAsyncCallbackWithLambda__lambda_87132ff3823a958fb50394724fd57afa___::CAsyncCallbackWithLambda__lambda_87132ff3823a958fb50394724fd57afa___ @ 0x1009EA2A (CAsyncCallbackWithLambda__lambda_87132ff3823a958fb50394724fd57afa___--CAsyncCallbackWithLambda__.c)
 *     Microsoft::WRL::Details::Make_CAsyncCallbackWithLambda__lambda_5189517b9e24855b07a2bc4bc36939e5_____lambda_5189517b9e24855b07a2bc4bc36939e5___ @ 0x1009FBFB (Microsoft--WRL--Details--Make_CAsyncCallbackWithLambda__lambda_5189517b9e24855b07a2bc4bc36939e5_.c)
 *     Microsoft::WRL::Details::Make_CAsyncCallbackWithLambda__lambda_7a0b99c6eab6469a7182c710ec9997bf_____lambda_7a0b99c6eab6469a7182c710ec9997bf___ @ 0x10134BC9 (Microsoft--WRL--Details--Make_CAsyncCallbackWithLambda__lambda_7a0b99c6eab6469a7182c710ec9997bf_.c)
 *     CAsyncCallbackWithLambda__lambda_5295ae8fd0b39403d2ef46128c06e115___::CAsyncCallbackWithLambda__lambda_5295ae8fd0b39403d2ef46128c06e115___ @ 0x1014AC6D (CAsyncCallbackWithLambda__lambda_5295ae8fd0b39403d2ef46128c06e115___--CAsyncCallbackWithLambda__.c)
 *     CAsyncCallbackWithLambda__lambda_5935aa30541541c06cc7107f030a0418___::CAsyncCallbackWithLambda__lambda_5935aa30541541c06cc7107f030a0418___ @ 0x1014F6E3 (CAsyncCallbackWithLambda__lambda_5935aa30541541c06cc7107f030a0418___--CAsyncCallbackWithLambda__.c)
 *     Microsoft::WRL::Details::Make_CAsyncCallbackWithLambda__lambda_771085a4ee1ef28803d6529762ce4874_____lambda_771085a4ee1ef28803d6529762ce4874___ @ 0x101E7C31 (Microsoft--WRL--Details--Make_CAsyncCallbackWithLambda__lambda_771085a4ee1ef28803d6529762ce4874_.c)
 *     ??0?$CAsyncCallbackWithLambda@V_lambda_fa5e0cc7b75e5cf55a5046b448c4cc86_@@@@QAE@$$QAV_lambda_fa5e0cc7b75e5cf55a5046b448c4cc86_@@@Z @ 0x10384236 (--0-$CAsyncCallbackWithLambda@V_lambda_fa5e0cc7b75e5cf55a5046b448c4cc86_@@@@QAE@$$QAV_lambda_fa5.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int *__thiscall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase>(
        int *this)
{
  int *v2; // ebx
  int v3; // ecx
  LPUNKNOWN v4; // ecx
  int v5; // ecx
  LPUNKNOWN ppunkMarshal; // [esp+Ch] [ebp-4h] BYREF

  this[1] = (int)&CActivatedEventArgsBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  v2 = this + 4;
  this[4] = 0;
  ppunkMarshal = 0;
  if ( CoCreateFreeThreadedMarshaler(0, &ppunkMarshal) >= 0 )
  {
    v3 = *v2;
    if ( *v2 )
    {
      *v2 = 0;
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
    }
    ((void (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), LPUNKNOWN, GUID *, int *))ppunkMarshal->QueryInterface)(
      ppunkMarshal->QueryInterface,
      ppunkMarshal,
      &_GUID_00000003_0000_0000_c000_000000000046,
      v2);
  }
  v4 = ppunkMarshal;
  if ( ppunkMarshal )
  {
    ppunkMarshal = 0;
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), LPUNKNOWN))v4->Release)(v4->Release, v4);
  }
  v5 = Microsoft::WRL::Details::ModuleBase::module_;
  this[6] = 1;
  *this = (int)&Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase>::`vftable'{for `IAsyncCallback'};
  this[1] = (int)&Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  if ( v5 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v5 + 4))(*(_DWORD *)(*(_DWORD *)v5 + 4), v5);
  return this;
}
