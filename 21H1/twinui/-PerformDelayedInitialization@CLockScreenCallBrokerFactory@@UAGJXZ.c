/*
 * XREFs of ?PerformDelayedInitialization@CLockScreenCallBrokerFactory@@UAGJXZ @ 0x10101380
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$Make@VCLockScreenCallBroker@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCLockScreenCallBroker@@@12@XZ @ 0x10101338 (--$Make@VCLockScreenCallBroker@@$$V@Details@WRL@Microsoft@@YG-AV-$ComPtr@VCLockScreenCallBroker@.c)
 *     ?GetSite@CWRLObjectWithSite@@UAGJABU_GUID@@PAPAX@Z @ 0x10101420 (-GetSite@CWRLObjectWithSite@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEAAV012@PAUIUnknown@@@Z @ 0x101015F3 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEAAV012@PAUIUnknown@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UILockScreenCallBroker@@UILockScreenCallBrokerPriv@@UIImmersiveApplicationNotification@@UIImmersiveMonitorNotification@@UIImmersiveWindowMessageNotification@@UIImmersiveLayoutChanges@@@Details@WRL@Microsoft@@UAGKXZ @ 0x102C7A00 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRL_ea_102C7A00.c)
 */

int __stdcall CLockScreenCallBrokerFactory::PerformDelayedInitialization(CLockScreenCallBrokerFactory *this)
{
  CLockScreenCallBroker **v1; // eax
  CLockScreenCallBroker *v2; // ecx
  int v3; // eax
  int (__stdcall *v4)(CWRLObjectWithSite *__hidden, const struct _GUID *, void **); // esi
  int Site; // eax
  int v6; // esi
  CWRLObjectWithSite *v8; // [esp-Ch] [ebp-1Ch]
  void *v9; // [esp-4h] [ebp-14h]
  char v10; // [esp+8h] [ebp-8h] BYREF
  void *v11; // [esp+Ch] [ebp-4h] BYREF

  v1 = Microsoft::WRL::Details::Make<CLockScreenCallBroker,>((CLockScreenCallBroker **)&v11);
  v2 = 0;
  if ( &v10 != (char *)v1 )
  {
    v2 = *v1;
    *v1 = 0;
  }
  v3 = *((_DWORD *)this + 11);
  *((_DWORD *)this + 11) = v2;
  if ( v3 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,ILockScreenCallBroker,ILockScreenCallBrokerPriv,IImmersiveApplicationNotification,IImmersiveMonitorNotification,IImmersiveWindowMessageNotification,IImmersiveLayoutChanges>::Release(v3);
  if ( v11 )
  {
    v9 = v11;
    v11 = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,ILockScreenCallBroker,ILockScreenCallBrokerPriv,IImmersiveApplicationNotification,IImmersiveMonitorNotification,IImmersiveWindowMessageNotification,IImmersiveLayoutChanges>::Release(v9);
  }
  if ( !*((_DWORD *)this + 11) )
    return -2147024882;
  v11 = 0;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&v11);
  v4 = *(int (__stdcall **)(CWRLObjectWithSite *__hidden, const struct _GUID *, void **))(*((_DWORD *)this - 3) + 16);
  v8 = (CLockScreenCallBrokerFactory *)((char *)this - 12);
  if ( v4 == CWRLObjectWithSite::GetSite )
    Site = CWRLObjectWithSite::GetSite(v8, &_GUID_00000000_0000_0000_c000_000000000046, &v11);
  else
    Site = ((int (__thiscall *)(int (__stdcall *)(CWRLObjectWithSite *__hidden, const struct _GUID *, void **), CWRLObjectWithSite *, GUID *, void **))v4)(
             v4,
             v8,
             &_GUID_00000000_0000_0000_c000_000000000046,
             &v11);
  v6 = Site;
  if ( Site >= 0 )
    Microsoft::WRL::ComPtr<IUnknown>::operator=(v11);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&v11);
  return v6;
}
