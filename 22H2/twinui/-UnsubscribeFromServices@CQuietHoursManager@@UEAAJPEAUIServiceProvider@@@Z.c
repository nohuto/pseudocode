/*
 * XREFs of ?UnsubscribeFromServices@CQuietHoursManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180349640
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CQuietHoursManager::UnsubscribeFromServices(CQuietHoursManager *this, struct IServiceProvider *a2)
{
  __int64 v5; // [rsp+40h] [rbp+8h] BYREF

  if ( *((_QWORD *)this + 15) || *((_DWORD *)this + 32) )
  {
    v5 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v5);
    if ( ((int (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))a2->QueryService)(
           a2,
           &IID_IImmersiveWindowMessageService,
           &GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
           &v5) >= 0 )
    {
      if ( *((_DWORD *)this + 30) )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 96LL))(v5);
        *((_DWORD *)this + 30) = 0;
      }
      if ( *((_DWORD *)this + 31) )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 32LL))(v5);
        *((_DWORD *)this + 31) = 0;
      }
      if ( *((_DWORD *)this + 32) )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 32LL))(v5);
        *((_DWORD *)this + 32) = 0;
      }
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v5);
  }
  return 0LL;
}
