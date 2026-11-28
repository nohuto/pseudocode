/*
 * XREFs of ?QueryService@CImmersiveProxyMonitor@@EAGJABU_GUID@@0PAPAX@Z @ 0x100BDBC0
 * Callers:
 *     ?SubscribeToServices@CLayoutManager@@UAGJPAUIServiceProvider@@@Z @ 0x100F8530 (-SubscribeToServices@CLayoutManager@@UAGJPAUIServiceProvider@@@Z.c)
 *     ?SubscribeToServices@CBackstackManager@@UAGJPAUIServiceProvider@@@Z @ 0x100F8EC0 (-SubscribeToServices@CBackstackManager@@UAGJPAUIServiceProvider@@@Z.c)
 *     ?_Initialize@CLayoutManager@@AAEJPAUIServiceProvider@@@Z @ 0x100FBD89 (-_Initialize@CLayoutManager@@AAEJPAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?QueryService@AgileProfferServiceImpl@@QAEJABU_GUID@@0PAPAX@Z @ 0x100B8910 (-QueryService@AgileProfferServiceImpl@@QAEJABU_GUID@@0PAPAX@Z.c)
 *     ?QueryConnectedObjects@CImmersiveMonitor@@EAGJABU_GUID@@0PAPAX@Z @ 0x100B8E70 (-QueryConnectedObjects@CImmersiveMonitor@@EAGJABU_GUID@@0PAPAX@Z.c)
 *     ?GetSite@CWRLObjectWithGITSite@@UAGJABU_GUID@@PAPAX@Z @ 0x100C3150 (-GetSite@CWRLObjectWithGITSite@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     _memcmp @ 0x10127CA8 (_memcmp.c)
 */

HRESULT __stdcall CImmersiveProxyMonitor::QueryService(RTL_SRWLOCK *this, struct _GUID *Buf1, IID *riid, void **ppvOut)
{
  RTL_SRWLOCK *v4; // esi
  _DWORD *Ptr; // eax
  int v6; // eax
  HRESULT Service; // edi
  IUnknown *v8; // ecx
  _DWORD *v10; // eax
  int v11; // esi
  int (__stdcall *v12)(RTL_SRWLOCK *, struct _GUID *, struct _GUID *, void **); // esi
  int ConnectedObjects; // eax
  PVOID v14; // eax
  int (*v15)(CWRLObjectWithGITSite *__hidden, const struct _GUID *, void **); // esi
  CWRLObjectWithGITSite *v16; // [esp-Ch] [ebp-34h]
  size_t v17; // [esp-4h] [ebp-2Ch]
  CImmersiveMonitor *v18; // [esp+10h] [ebp-18h] BYREF
  IUnknown *v19; // [esp+14h] [ebp-14h] BYREF
  IUnknown *punk; // [esp+18h] [ebp-10h] BYREF
  int v21; // [esp+24h] [ebp-4h]

  LODWORD(v17) = 16;
  punk = 0;
  v18 = (CImmersiveMonitor *)-2147467262;
  if ( !memcmp(Buf1, &_GUID_880b26f8_9197_43d0_8045_8702d0d72000, v17) )
  {
    AcquireSRWLockShared(&SRWLock);
    punk = 0;
    v21 = 0;
    v4 = this;
    Ptr = this[3].Ptr;
    if ( Ptr )
    {
      v6 = Ptr[1];
      if ( v6 )
      {
        v4 = this;
        v18 = (CImmersiveMonitor *)(***(int (__thiscall ****)(_DWORD, _DWORD, GUID *, IUnknown **))(v6 + 8))(
                                     ***(_DWORD ***)(v6 + 8),
                                     *(_DWORD *)(v6 + 8),
                                     &_GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
                                     &punk);
      }
    }
    ReleaseSRWLockShared(&SRWLock);
    if ( (int)v18 < 0 || (Service = IUnknown_QueryService(punk, Buf1, riid, ppvOut), Service < 0) )
      Service = (*(int (__thiscall **)(_DWORD, RTL_SRWLOCK *, IID *, void **))v4[-16].Ptr)(
                  *(_DWORD *)v4[-16].Ptr,
                  v4 - 16,
                  riid,
                  ppvOut);
    v21 = -1;
    v8 = punk;
    if ( punk )
    {
      punk = 0;
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))v8->Release)(v8->Release, v8);
    }
  }
  else
  {
    Service = AgileProfferServiceImpl::QueryService(this - 6, Buf1, riid, ppvOut);
    if ( Service < 0 )
    {
      v18 = 0;
      v21 = 1;
      AcquireSRWLockShared(&SRWLock);
      v10 = this[3].Ptr;
      if ( v10 )
      {
        v11 = v10[1];
        if ( v11 )
        {
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v18);
          Service = (***(int (__thiscall ****)(_DWORD, _DWORD, GUID *, CImmersiveMonitor **))(v11 + 8))(
                      ***(_DWORD ***)(v11 + 8),
                      *(_DWORD *)(v11 + 8),
                      &_GUID_7397c996_8f31_4b00_a08b_35cf04ceabb1,
                      &v18);
        }
      }
      ReleaseSRWLockShared(&SRWLock);
      if ( v18 )
      {
        v12 = *(int (__stdcall **)(RTL_SRWLOCK *, struct _GUID *, struct _GUID *, void **))(*(_DWORD *)v18 + 120);
        if ( v12 == CImmersiveMonitor::QueryConnectedObjects )
          ConnectedObjects = CImmersiveMonitor::QueryConnectedObjects((RTL_SRWLOCK *)v18, Buf1, riid, ppvOut);
        else
          ConnectedObjects = ((int (__thiscall *)(int (__stdcall *)(RTL_SRWLOCK *, struct _GUID *, struct _GUID *, void **), CImmersiveMonitor *, struct _GUID *, IID *, void **))v12)(
                               v12,
                               v18,
                               Buf1,
                               riid,
                               ppvOut);
        Service = ConnectedObjects;
      }
      if ( Service < 0 )
      {
        LOBYTE(v21) = 2;
        v14 = this[-12].Ptr;
        v19 = 0;
        punk = (IUnknown *)2;
        v15 = (int (*)(CWRLObjectWithGITSite *__hidden, const struct _GUID *, void **))*((_DWORD *)v14 + 4);
        v16 = (CWRLObjectWithGITSite *)&this[-12];
        if ( v15 == CWRLObjectWithGITSite::GetSite )
          CWRLObjectWithGITSite::GetSite(v16, &_GUID_00000000_0000_0000_c000_000000000046, (void **)&v19);
        else
          ((void (__thiscall *)(int (*)(CWRLObjectWithGITSite *__hidden, const struct _GUID *, void **), CWRLObjectWithGITSite *, GUID *, IUnknown **))v15)(
            v15,
            v16,
            &_GUID_00000000_0000_0000_c000_000000000046,
            &v19);
        Service = IUnknown_QueryService(v19, Buf1, riid, ppvOut);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v19);
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v18);
    }
  }
  return Service;
}
