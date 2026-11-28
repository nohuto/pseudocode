/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_da88b9e8959372901cd77fc6ddbf0f66___ @ 0x180350A24
 * Callers:
 *     ?TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z @ 0x18035AB64 (-TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18004EEEC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8B08 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     _lambda_da88b9e8959372901cd77fc6ddbf0f66_::_lambda_da88b9e8959372901cd77fc6ddbf0f66_ @ 0x180351138 (_lambda_da88b9e8959372901cd77fc6ddbf0f66_--_lambda_da88b9e8959372901cd77fc6ddbf0f66_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_da88b9e8959372901cd77fc6ddbf0f66___(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4)
{
  _QWORD *v6; // rax
  _QWORD *v7; // rdi
  _QWORD *v8; // rbx
  unsigned int v9; // ebx

  v6 = operator new(0x198uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = 0LL;
  v8 = v6;
  if ( v6 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>((__int64)v6);
    lambda_da88b9e8959372901cd77fc6ddbf0f66_::_lambda_da88b9e8959372901cd77fc6ddbf0f66_(v8 + 2, a4);
    v7 = v8;
    *v8 = &off_180485CE0;
  }
  v9 = SHTaskPoolQueueTask(3LL, 2LL, a3);
  if ( v7 )
    (*(void (__fastcall **)(_QWORD *))(*v7 + 16LL))(v7);
  return v9;
}
