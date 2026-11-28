/*
 * XREFs of ?SubscribeToServices@CImmersiveSessionIdleDetector@@UEAAJPEAUIServiceProvider@@@Z @ 0x180090330
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsSessionConnected@@YA_NXZ @ 0x180090470 (-IsSessionConnected@@YA_NXZ.c)
 *     ?_PublishWNF@CImmersiveSessionIdleDetector@@AEAAXXZ @ 0x1800E0A8C (-_PublishWNF@CImmersiveSessionIdleDetector@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveSessionIdleDetector::SubscribeToServices(
        CImmersiveSessionIdleDetector *this,
        struct IServiceProvider *a2)
{
  int v4; // esi
  int v5; // ebx
  BOOL v6; // eax
  LPWSTR v7; // rcx
  DWORD pBytesReturned; // [rsp+60h] [rbp+8h] BYREF
  __int64 v10; // [rsp+68h] [rbp+10h] BYREF
  LPWSTR ppBuffer; // [rsp+70h] [rbp+18h] BYREF

  v10 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v10);
  v4 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))a2->QueryService)(
         a2,
         &IID_IImmersiveWindowMessageService,
         &GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
         &v10);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, GUID *, unsigned __int64, char *))(*(_QWORD *)v10 + 88LL))(
           v10,
           &GUID_SESSION_DISPLAY_STATUS,
           ((unsigned __int64)this + 72) & -(__int64)(this != (CImmersiveSessionIdleDetector *)24),
           (char *)this + 144);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, unsigned __int64, char *))(*(_QWORD *)v10 + 72LL))(
             v10,
             ((unsigned __int64)this + 72) & -(__int64)(this != (CImmersiveSessionIdleDetector *)24),
             (char *)this + 148);
      if ( v4 >= 0 )
      {
        if ( IsSessionConnected() )
        {
          v5 = 1;
          ppBuffer = 0LL;
          v6 = WTSQuerySessionInformationW(0LL, 0xFFFFFFFF, WTSIsRemoteSession, &ppBuffer, &pBytesReturned);
          v7 = ppBuffer;
          if ( v6 && *(_DWORD *)ppBuffer )
            v5 = 2;
          *((_DWORD *)this + 24) |= v5;
          if ( v7 )
            WTSFreeMemory(v7);
        }
        else
        {
          *((_DWORD *)this + 24) |= 4u;
        }
      }
    }
  }
  CImmersiveSessionIdleDetector::_PublishWNF((CImmersiveSessionIdleDetector *)((char *)this - 24));
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v10);
  return (unsigned int)v4;
}
