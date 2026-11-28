/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_99576cb762be0b07b7f8daf2f385d329___ @ 0x18014F5CC
 * Callers:
 *     ?ActivateApplicationWithOptions@HostedApplicationExperienceManager@@AEAAJPEBG0PEAUIInspectable@@PEAUIHostedApplicationActivationManagerPrivateCallbacks@@W4ActivateApplicationForExperienceOptions@@1PEA_K@Z @ 0x180152A98 (-ActivateApplicationWithOptions@HostedApplicationExperienceManager@@AEAAJPEBG0PEAUIInspectable@@.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18004EEEC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8B08 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     _lambda_99576cb762be0b07b7f8daf2f385d329_::_lambda_99576cb762be0b07b7f8daf2f385d329_ @ 0x1801501D0 (_lambda_99576cb762be0b07b7f8daf2f385d329_--_lambda_99576cb762be0b07b7f8daf2f385d329_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_99576cb762be0b07b7f8daf2f385d329___(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v3; // rax
  _QWORD *v4; // rdi
  _QWORD *v5; // rbx
  DWORD CurrentThreadId; // eax
  unsigned int v7; // ebx

  v3 = operator new(0x78uLL, (const struct std::nothrow_t *)&std::nothrow);
  v4 = 0LL;
  v5 = v3;
  if ( v3 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>((__int64)v3);
    lambda_99576cb762be0b07b7f8daf2f385d329_::_lambda_99576cb762be0b07b7f8daf2f385d329_(v5 + 2, a2);
    v4 = v5;
    *v5 = &off_1804682F0;
  }
  CurrentThreadId = GetCurrentThreadId();
  v7 = SHTaskPoolQueueTask(3LL, 0LL, CurrentThreadId);
  if ( v4 )
    (*(void (__fastcall **)(_QWORD *))(*v4 + 16LL))(v4);
  return v7;
}
