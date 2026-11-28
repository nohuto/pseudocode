/*
 * XREFs of ?SubscribeToServices@CBackstackManager@@UAGJPAUIServiceProvider@@@Z @ 0x100F8EC0
 * Callers:
 *     ?SubscribeToServices@CImmersiveProxyMonitor@@EAGJXZ @ 0x100F69D0 (-SubscribeToServices@CImmersiveProxyMonitor@@EAGJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?QueryService@CImmersiveProxyMonitor@@EAGJABU_GUID@@0PAPAX@Z @ 0x100BDBC0 (-QueryService@CImmersiveProxyMonitor@@EAGJABU_GUID@@0PAPAX@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CBackstackManager::SubscribeToServices(CBackstackManager *this, RTL_SRWLOCK *a2)
{
  HRESULT (__cdecl *v2)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // eax
  HRESULT Service; // eax
  int v4; // esi
  HRESULT (__cdecl *v5)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // esi
  HRESULT v6; // eax
  void **v8; // [esp-4h] [ebp-14h]
  void *ppvOut; // [esp+Ch] [ebp-4h] BYREF

  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 14);
  v8 = (void **)((char *)this + 56);
  v2 = (HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **))*((_DWORD *)a2->Ptr + 3);
  ppvOut = v2;
  if ( (char *)v2 == (char *)CImmersiveProxyMonitor::QueryService )
    Service = CImmersiveProxyMonitor::QueryService(
                a2,
                &IID_IImmersiveApplicationManager,
                &_GUID_a3c23ab7_6be2_4778_8eb0_1adb7977f76a,
                v8);
  else
    Service = ((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), RTL_SRWLOCK *, GUID *, GUID *, void **))ppvOut)(
                v2,
                a2,
                &IID_IImmersiveApplicationManager,
                &_GUID_a3c23ab7_6be2_4778_8eb0_1adb7977f76a,
                v8);
  v4 = Service;
  if ( Service >= 0 )
  {
    ppvOut = 0;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppvOut);
    v5 = (HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **))*((_DWORD *)a2->Ptr + 3);
    if ( (char *)v5 == (char *)CImmersiveProxyMonitor::QueryService )
      v6 = CImmersiveProxyMonitor::QueryService(
             a2,
             &IID_IImmersiveApplicationNotificationService,
             &_GUID_7860c098_fb29_49aa_a512_adacc0ffee84,
             &ppvOut);
    else
      v6 = ((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), RTL_SRWLOCK *, GUID *, GUID *, void **))v5)(
             v5,
             a2,
             &IID_IImmersiveApplicationNotificationService,
             &_GUID_7860c098_fb29_49aa_a512_adacc0ffee84,
             &ppvOut);
    v4 = v6;
    if ( v6 >= 0 )
      v4 = (*(int (__thiscall **)(_DWORD, void *, char *, char *))(*(_DWORD *)ppvOut + 12))(
             *(_DWORD *)(*(_DWORD *)ppvOut + 12),
             ppvOut,
             this != (CBackstackManager *)12 ? (char *)this + 40 : 0,
             (char *)this + 64);
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppvOut);
  }
  return v4;
}
