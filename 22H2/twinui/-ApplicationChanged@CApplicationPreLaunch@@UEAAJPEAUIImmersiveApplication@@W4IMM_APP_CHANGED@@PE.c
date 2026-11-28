/*
 * XREFs of ?ApplicationChanged@CApplicationPreLaunch@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x180080AF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_c1b9cc026e5874d47423993b7599c1c9__&_ @ 0x180080B74 (Windows--Internal--ComTaskPool--QueueTask__lambda_c1b9cc026e5874d47423993b7599c1c9__-_.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CApplicationPreLaunch::ApplicationChanged(__int64 a1, __int64 a2, int a3)
{
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF
  __int64 v7; // [rsp+28h] [rbp-10h] BYREF

  if ( a3 == 1 )
  {
    v7 = a2;
    if ( a2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    v6 = a2;
    if ( a2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    ((void (__fastcall *)(__int64, __int64, _QWORD, __int64 *))Windows::Internal::ComTaskPool::QueueTask__lambda_c1b9cc026e5874d47423993b7599c1c9____)(
      a1,
      a2,
      *(unsigned int *)(a1 + 32),
      &v6);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v6);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v7);
  }
  return 0LL;
}
