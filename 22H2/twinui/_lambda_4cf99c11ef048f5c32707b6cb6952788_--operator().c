/*
 * XREFs of _lambda_4cf99c11ef048f5c32707b6cb6952788_::operator() @ 0x18014F304
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4cf99c11ef048f5c32707b6cb6952788___::Run @ 0x180153F50 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_4cf99c11ef048f5c32707b6cb6952788___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18002BAE0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ??$ActivateInstance@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18014D13C (--$ActivateInstance@V-$ComPtr@UIInspectable@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING.c)
 */

__int64 __fastcall lambda_4cf99c11ef048f5c32707b6cb6952788_::operator()(__int64 a1, __int64 a2, unsigned int a3)
{
  HSTRING_HEADER *v4; // rax
  IAgileReference *v5; // rax
  IAgileReference **v6; // rsi
  HRESULT AgileReference; // edi
  IAgileReference *v8; // rcx
  IAgileReference *v9; // rdx
  IAgileReference *ppAgileReference; // [rsp+20h] [rbp-48h] BYREF
  IUnknown *pUnk; // [rsp+28h] [rbp-40h] BYREF
  HSTRING_HEADER v13; // [rsp+30h] [rbp-38h] BYREF

  pUnk = 0LL;
  v4 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v13, (const WCHAR **)a1, a3);
  **(_DWORD **)(a1 + 16) = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<IInspectable>>(
                             (__int64)v4[1].Reserved.Reserved1,
                             (__int64 *)&pUnk);
  if ( **(int **)(a1 + 16) >= 0 )
  {
    v5 = 0LL;
    v6 = *(IAgileReference ***)(a1 + 8);
    AgileReference = 0;
    ppAgileReference = 0LL;
    if ( pUnk )
    {
      AgileReference = RoGetAgileReference(
                         AGILEREFERENCE_DEFAULT,
                         &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                         pUnk,
                         &ppAgileReference);
      v5 = ppAgileReference;
    }
    v8 = *v6;
    v9 = 0LL;
    ppAgileReference = 0LL;
    *v6 = v5;
    if ( v8 )
    {
      ((void (__fastcall *)(IAgileReference *))v8->Release)(v8);
      v9 = ppAgileReference;
    }
    if ( v9 )
    {
      ppAgileReference = 0LL;
      ((void (__fastcall *)(IAgileReference *))v9->Release)(v9);
    }
    **(_DWORD **)(a1 + 16) = AgileReference;
  }
  return Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&pUnk);
}
