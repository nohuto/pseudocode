/*
 * XREFs of ??$CreateGitHelper@UIMiracastConnectionEventHandlerAdapter@@V?$GitPtrSupportsAgile@UIMiracastConnectionEventHandlerAdapter@@@Internal@Windows@@@Details@Internal@Windows@@YGJPAUIMiracastConnectionEventHandlerAdapter@@PAPAU3@@Z @ 0x103706EB
 * Callers:
 *     ?Add@?$GitEventSourceSupportsAgile@UIMiracastConnectionEventHandlerAdapter@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@QAEJPAUIMiracastConnectionEventHandlerAdapter@@PAUEventRegistrationToken@@@Z @ 0x10371069 (-Add@-$GitEventSourceSupportsAgile@UIMiracastConnectionEventHandlerAdapter@@U-$InvokeModeOptions.c)
 * Callees:
 *     ??B?$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QAEPAVAgileRef@23@XZ @ 0x100A681B (--B-$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QAEPAVAgileRef@23@XZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$AsAgile@UIMiracastConnectionEventHandlerAdapter@@@WRL@Microsoft@@YGJPAUIMiracastConnectionEventHandlerAdapter@@PAVAgileRef@01@@Z @ 0x103703EC (--$AsAgile@UIMiracastConnectionEventHandlerAdapter@@@WRL@Microsoft@@YGJPAUIMiracastConnectionEve.c)
 *     ??$Make@U?$GitInvokeHelper@UIMiracastConnectionEventHandlerAdapter@@V?$GitPtrSupportsAgile@UIMiracastConnectionEventHandlerAdapter@@@Internal@Windows@@$0A@@Details@Internal@Windows@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@U?$GitInvokeHelper@UIMiracastConnectionEventHandlerAdapter@@V?$GitPtrSupportsAgile@UIMiracastConnectionEventHandlerAdapter@@@Internal@Windows@@$0A@@Details@Internal@Windows@@@12@XZ @ 0x10370921 (--$Make@U-$GitInvokeHelper@UIMiracastConnectionEventHandlerAdapter@@V-$GitPtrSupportsAgile@UIMir.c)
 */

HRESULT __fastcall Windows::Internal::Details::CreateGitHelper<IMiracastConnectionEventHandlerAdapter,Windows::Internal::GitPtrSupportsAgile<IMiracastConnectionEventHandlerAdapter>>(
        IUnknown *pUnk,
        _DWORD *a2)
{
  IUnknown *v3; // edi
  char *v4; // eax
  IUnknown *v5; // esi
  int v6; // ecx
  HRESULT v7; // edi
  int *v8; // eax
  char v10; // [esp+Ch] [ebp-Ch] BYREF
  IUnknown *v11; // [esp+10h] [ebp-8h] BYREF
  int v12; // [esp+14h] [ebp-4h] BYREF

  v3 = pUnk;
  v11 = pUnk;
  *a2 = 0;
  v4 = (char *)Microsoft::WRL::Details::Make<Windows::Internal::Details::GitInvokeHelper<IMiracastConnectionEventHandlerAdapter,Windows::Internal::GitPtrSupportsAgile<IMiracastConnectionEventHandlerAdapter>,0>,>(&v12);
  v5 = 0;
  if ( &v10 != v4 )
  {
    v5 = *(IUnknown **)v4;
    *(_DWORD *)v4 = 0;
  }
  v6 = v12;
  if ( v12 )
  {
    v12 = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
    v3 = v11;
  }
  if ( !v5 )
    return -2147024882;
  v11 = v5 + 7;
  v8 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::AgileRef>::operator Microsoft::WRL::AgileRef *((int **)&v11);
  v7 = Microsoft::WRL::AsAgile<IMiracastConnectionEventHandlerAdapter>(v3, (IAgileReference **)v8);
  if ( v7 >= 0 )
    v7 = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, GUID *, _DWORD *))v5->QueryInterface)(
           v5->QueryInterface,
           v5,
           &_GUID_d0de459a_b8f1_45fc_a97a_a36675b2c0b9,
           a2);
  ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))v5->Release)(v5->Release, v5);
  return v7;
}
