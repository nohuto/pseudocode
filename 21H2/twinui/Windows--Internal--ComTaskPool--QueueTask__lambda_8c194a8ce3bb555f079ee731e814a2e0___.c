/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_8c194a8ce3bb555f079ee731e814a2e0___ @ 0x180207B8C
 * Callers:
 *     ?IUnknown_TryToReturnActivation@Internal@Windows@@YAXPEAUIUnknown@@K@Z @ 0x180208984 (-IUnknown_TryToReturnActivation@Internal@Windows@@YAXPEAUIUnknown@@K@Z.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18004EEEC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8B08 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_8c194a8ce3bb555f079ee731e814a2e0___(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int128 *a4)
{
  _OWORD *v6; // rax
  _OWORD *v7; // rdi
  _OWORD *v8; // rbx
  __int128 v9; // xmm0
  unsigned int v10; // ebx

  v6 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = 0LL;
  v8 = v6;
  if ( v6 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>((__int64)v6);
    v9 = *a4;
    v7 = v8;
    *(_QWORD *)v8 = &off_180475A58;
    v8[1] = v9;
  }
  v10 = SHTaskPoolQueueTask(3LL, 64LL, a3);
  if ( v7 )
    (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v7 + 16LL))(v7);
  return v10;
}
