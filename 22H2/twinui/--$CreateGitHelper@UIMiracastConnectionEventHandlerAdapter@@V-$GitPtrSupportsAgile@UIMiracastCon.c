/*
 * XREFs of ??$CreateGitHelper@UIMiracastConnectionEventHandlerAdapter@@V?$GitPtrSupportsAgile@UIMiracastConnectionEventHandlerAdapter@@@Internal@Windows@@@Details@Internal@Windows@@YAJPEAUIMiracastConnectionEventHandlerAdapter@@PEAPEAU3@@Z @ 0x18037F8C0
 * Callers:
 *     ?Add@?$GitEventSourceSupportsAgile@UIMiracastConnectionEventHandlerAdapter@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@QEAAJPEAUIMiracastConnectionEventHandlerAdapter@@PEAUEventRegistrationToken@@@Z @ 0x18038085C (-Add@-$GitEventSourceSupportsAgile@UIMiracastConnectionEventHandlerAdapter@@U-$InvokeModeOptions.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??B?$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ @ 0x18002377C (--B-$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ??$Make@U?$GitInvokeHelper@UIMiracastConnectionEventHandlerAdapter@@V?$GitPtrSupportsAgile@UIMiracastConnectionEventHandlerAdapter@@@Internal@Windows@@$0A@@Details@Internal@Windows@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$GitInvokeHelper@UIMiracastConnectionEventHandlerAdapter@@V?$GitPtrSupportsAgile@UIMiracastConnectionEventHandlerAdapter@@@Internal@Windows@@$0A@@Details@Internal@Windows@@@12@XZ @ 0x18037FBCC (--$Make@U-$GitInvokeHelper@UIMiracastConnectionEventHandlerAdapter@@V-$GitPtrSupportsAgile@UIMir.c)
 */

__int64 __fastcall Windows::Internal::Details::CreateGitHelper<IMiracastConnectionEventHandlerAdapter,Windows::Internal::GitPtrSupportsAgile<IMiracastConnectionEventHandlerAdapter>>(
        IUnknown *pUnk,
        _QWORD *a2)
{
  __int64 **v4; // rax
  __int64 *v5; // rbx
  __int64 *v6; // rdi
  __int64 v7; // rcx
  HRESULT AgileReference; // edi
  __int64 *v9; // rax
  IAgileReference **v10; // rsi
  __int64 v11; // rcx
  __int64 v13; // [rsp+48h] [rbp+10h] BYREF
  __int64 *v14; // [rsp+50h] [rbp+18h] BYREF

  *a2 = 0LL;
  v4 = (__int64 **)Microsoft::WRL::Details::Make<Windows::Internal::Details::GitInvokeHelper<IMiracastConnectionEventHandlerAdapter,Windows::Internal::GitPtrSupportsAgile<IMiracastConnectionEventHandlerAdapter>,0>,>(&v13);
  v5 = 0LL;
  v6 = 0LL;
  if ( &v14 != v4 )
  {
    v5 = *v4;
    *v4 = 0LL;
    v6 = v5;
  }
  v7 = v13;
  if ( v13 )
  {
    v13 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  if ( v6 )
  {
    v14 = v6 + 6;
    v9 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::AgileRef>::operator Microsoft::WRL::AgileRef *(&v14);
    AgileReference = 0;
    v10 = (IAgileReference **)v9;
    if ( pUnk )
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v9);
      AgileReference = RoGetAgileReference(
                         AGILEREFERENCE_DEFAULT,
                         &GUID_d0de459a_b8f1_45fc_a97a_a36675b2c0b9,
                         pUnk,
                         v10);
    }
    else
    {
      v11 = *v9;
      *v9 = 0LL;
      v14 = 0LL;
      if ( v11 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v14);
    }
    if ( AgileReference >= 0 )
      AgileReference = (*(__int64 (__fastcall **)(__int64 *, GUID *, _QWORD *))*v5)(
                         v5,
                         &GUID_d0de459a_b8f1_45fc_a97a_a36675b2c0b9,
                         a2);
    (*(void (__fastcall **)(__int64 *))(*v5 + 16))(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)AgileReference;
}
