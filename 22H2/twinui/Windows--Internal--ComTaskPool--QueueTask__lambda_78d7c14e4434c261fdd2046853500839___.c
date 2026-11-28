/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_78d7c14e4434c261fdd2046853500839___ @ 0x18019F35C
 * Callers:
 *     ?LogHttpError@CConnectedSearchShellService@@UEAAJPEBG0JPEAUIStream@@@Z @ 0x1801A7D20 (-LogHttpError@CConnectedSearchShellService@@UEAAJPEBG0JPEAUIStream@@@Z.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18004EB4C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8828 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     _lambda_78d7c14e4434c261fdd2046853500839_::_lambda_78d7c14e4434c261fdd2046853500839_ @ 0x1801A07E0 (_lambda_78d7c14e4434c261fdd2046853500839_--_lambda_78d7c14e4434c261fdd2046853500839_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_78d7c14e4434c261fdd2046853500839___(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4)
{
  _QWORD *v6; // rax
  _QWORD *v7; // rdi
  _QWORD *v8; // rbx
  unsigned int v9; // ebx

  v6 = operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = 0LL;
  v8 = v6;
  if ( v6 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>((__int64)v6);
    lambda_78d7c14e4434c261fdd2046853500839_::_lambda_78d7c14e4434c261fdd2046853500839_(v8 + 2, a4);
    v7 = v8;
    *v8 = &off_18046B918;
  }
  v9 = SHTaskPoolQueueTask(3LL, 2LL, a3);
  if ( v7 )
    (*(void (__fastcall **)(_QWORD *))(*v7 + 16LL))(v7);
  return v9;
}
