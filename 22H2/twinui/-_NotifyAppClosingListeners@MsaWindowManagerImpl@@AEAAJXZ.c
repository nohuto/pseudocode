/*
 * XREFs of ?_NotifyAppClosingListeners@MsaWindowManagerImpl@@AEAAJXZ @ 0x1802C4748
 * Callers:
 *     ?AppClosing@MsaWindowManagerImpl@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x180017320 (-AppClosing@MsaWindowManagerImpl@@UEAAJPEAUIImmersiveApplication@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013DC0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_eaf5957f41e24c3ea6474ca01bac775d___ @ 0x1802C3864 (Windows--Internal--ComTaskPool--QueueTask__lambda_eaf5957f41e24c3ea6474ca01bac775d___.c)
 */

__int64 __fastcall MsaWindowManagerImpl::_NotifyAppClosingListeners(MsaWindowManagerImpl *this)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  unsigned int v4; // edi
  MsaWindowManagerImpl *v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = this;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v6);
  v6 = this;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v6);
  v4 = Windows::Internal::ComTaskPool::QueueTask__lambda_eaf5957f41e24c3ea6474ca01bac775d___(
         v3,
         v2,
         *((_DWORD *)this + 56),
         &v6);
  if ( v6 )
    (*(void (__fastcall **)(MsaWindowManagerImpl *))(*(_QWORD *)v6 + 16LL))(v6);
  (*(void (__fastcall **)(MsaWindowManagerImpl *))(*(_QWORD *)this + 16LL))(this);
  return v4;
}
