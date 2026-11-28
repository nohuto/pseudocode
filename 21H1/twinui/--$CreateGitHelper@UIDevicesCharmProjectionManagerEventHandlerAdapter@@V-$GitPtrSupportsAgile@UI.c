/*
 * XREFs of ??$CreateGitHelper@UIDevicesCharmProjectionManagerEventHandlerAdapter@@V?$GitPtrSupportsAgile@UIDevicesCharmProjectionManagerEventHandlerAdapter@@@Internal@Windows@@@Details@Internal@Windows@@YGJPAUIDevicesCharmProjectionManagerEventHandlerAdapter@@PAPAU3@@Z @ 0x1037064C
 * Callers:
 *     ?Add@?$GitEventSourceSupportsAgile@UIDevicesCharmProjectionManagerEventHandlerAdapter@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@QAEJPAUIDevicesCharmProjectionManagerEventHandlerAdapter@@PAUEventRegistrationToken@@@Z @ 0x10371002 (-Add@-$GitEventSourceSupportsAgile@UIDevicesCharmProjectionManagerEventHandlerAdapter@@U-$Invoke.c)
 * Callees:
 *     ??B?$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QAEPAVAgileRef@23@XZ @ 0x100A681B (--B-$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QAEPAVAgileRef@23@XZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$AsAgile@UIDevicesCharmProjectionManagerEventHandlerAdapter@@@WRL@Microsoft@@YGJPAUIDevicesCharmProjectionManagerEventHandlerAdapter@@PAVAgileRef@01@@Z @ 0x1037039E (--$AsAgile@UIDevicesCharmProjectionManagerEventHandlerAdapter@@@WRL@Microsoft@@YGJPAUIDevicesCha.c)
 *     ??$Make@U?$GitInvokeHelper@UIDevicesCharmProjectionManagerEventHandlerAdapter@@V?$GitPtrSupportsAgile@UIDevicesCharmProjectionManagerEventHandlerAdapter@@@Internal@Windows@@$0A@@Details@Internal@Windows@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@U?$GitInvokeHelper@UIDevicesCharmProjectionManagerEventHandlerAdapter@@V?$GitPtrSupportsAgile@UIDevicesCharmProjectionManagerEventHandlerAdapter@@@Internal@Windows@@$0A@@Details@Internal@Windows@@@12@XZ @ 0x103708D4 (--$Make@U-$GitInvokeHelper@UIDevicesCharmProjectionManagerEventHandlerAdapter@@V-$GitPtrSupports.c)
 */

HRESULT __fastcall Windows::Internal::Details::CreateGitHelper<IDevicesCharmProjectionManagerEventHandlerAdapter,Windows::Internal::GitPtrSupportsAgile<IDevicesCharmProjectionManagerEventHandlerAdapter>>(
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
  v4 = (char *)Microsoft::WRL::Details::Make<Windows::Internal::Details::GitInvokeHelper<IDevicesCharmProjectionManagerEventHandlerAdapter,Windows::Internal::GitPtrSupportsAgile<IDevicesCharmProjectionManagerEventHandlerAdapter>,0>,>(&v12);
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
  v7 = Microsoft::WRL::AsAgile<IDevicesCharmProjectionManagerEventHandlerAdapter>(v3, (IAgileReference **)v8);
  if ( v7 >= 0 )
    v7 = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, GUID *, _DWORD *))v5->QueryInterface)(
           v5->QueryInterface,
           v5,
           &_GUID_8813377b_4451_440f_ac11_80a44c9e049c,
           a2);
  ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))v5->Release)(v5->Release, v5);
  return v7;
}
