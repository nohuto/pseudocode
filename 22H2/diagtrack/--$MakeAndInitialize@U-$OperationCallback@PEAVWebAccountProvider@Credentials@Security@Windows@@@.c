/*
 * XREFs of ??$MakeAndInitialize@U?$OperationCallback@PEAVWebAccountProvider@Credentials@Security@Windows@@@@U1@$$V@Details@WRL@Microsoft@@YAJPEAPEAU?$OperationCallback@PEAVWebAccountProvider@Credentials@Security@Windows@@@@@Z @ 0x1801ACEB0
 * Callers:
 *     ??$AwaitOperationResult@PEAVWebAccountProvider@Credentials@Security@Windows@@UIWebAccountProvider@234@@@YAJAEAU?$IAsyncOperation@PEAVWebAccountProvider@Credentials@Security@Windows@@@Foundation@Windows@@PEAPEAUIWebAccountProvider@Credentials@Security@2@@Z @ 0x1801ACCF4 (--$AwaitOperationResult@PEAVWebAccountProvider@Credentials@Security@Windows@@UIWebAccountProvide.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IAsyncOperation@PEAVWebAccountProvider@Credentials@Security@Windows@@@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18006C6E0 (-InternalRelease@-$ComPtr@U-$IAsyncOperation@PEAVWebAccountProvider@Credentials@Security@Windows.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014D764 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802B24C0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<OperationCallback<Windows::Security::Credentials::WebAccountProvider *>,OperationCallback<Windows::Security::Credentials::WebAccountProvider *>,>(
        _QWORD *a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rbx
  struct Microsoft::WRL::Details::ModuleBase *v5; // rcx
  _QWORD *v6; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( !v2 )
    return 2147942414LL;
  v5 = Microsoft::WRL::Details::ModuleBase::module_;
  *v2 = &Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Security::Authentication::Web::Core::WebTokenRequestResult *>::`vftable';
  *v2 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Security::Credentials::WebAccountProvider *>>::`vftable';
  *((_DWORD *)v2 + 3) = 1;
  if ( v5 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v5 + 8LL))(v5);
  v6 = v3;
  *v3 = &OperationCallback<Windows::Security::Credentials::WebAccountProvider *>::`vftable';
  v3[2] = CreateEventExW(0LL, 0LL, 0, 0x1F0003u);
  (*(void (__fastcall **)(_QWORD *))(*v3 + 8LL))(v3);
  *a1 = v3;
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease((__int64 *)&v6);
  return 0LL;
}
