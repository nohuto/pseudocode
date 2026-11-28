/*
 * XREFs of ?PublishServices@CLayoutManager@@UAGJPAUIServiceProvider@@PAUIProfferService@@@Z @ 0x10100310
 * Callers:
 *     ?_ConnectObjectNoLock@CImmersiveMonitor@@AAEJPAUIUnknown@@@Z @ 0x101005E3 (-_ConnectObjectNoLock@CImmersiveMonitor@@AAEJPAUIUnknown@@@Z.c)
 *     ?ConnectObject@CImmersiveProxyMonitor@@EAGJPAUIUnknown@@@Z @ 0x10101E20 (-ConnectObject@CImmersiveProxyMonitor@@EAGJPAUIUnknown@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Initialize@CLayoutManager@@AAEJPAUIServiceProvider@@@Z @ 0x100FBD89 (-_Initialize@CLayoutManager@@AAEJPAUIServiceProvider@@@Z.c)
 *     ?ProfferService@AgileProfferServiceImpl@@UAGJABU_GUID@@PAUIServiceProvider@@PAK@Z @ 0x10100AB0 (-ProfferService@AgileProfferServiceImpl@@UAGJABU_GUID@@PAUIServiceProvider@@PAK@Z.c)
 */

int __stdcall CLayoutManager::PublishServices(CLayoutManager *this, IUnknown **a2, struct IProfferService *a3)
{
  int result; // eax
  HRESULT (__stdcall *ProfferService)(IProfferService *, const GUID *const, IServiceProvider *, DWORD *); // edi
  struct IServiceProvider *v5; // [esp-Ch] [ebp-10h]
  unsigned int *v6; // [esp-8h] [ebp-Ch]

  result = CLayoutManager::_Initialize((CLayoutManager *)((char *)this - 48), a2);
  if ( result >= 0 )
  {
    v6 = (unsigned int *)((char *)this + 36);
    v5 = this != (CLayoutManager *)48 ? (struct IServiceProvider *)((unsigned int)this - 12) : 0;
    ProfferService = a3->lpVtbl->ProfferService;
    if ( (char *)ProfferService == (char *)AgileProfferServiceImpl::ProfferService )
      return AgileProfferServiceImpl::ProfferService(
               (AgileProfferServiceImpl *)a3,
               (const struct _GUID *)&SID_ImmersiveLayout,
               v5,
               v6);
    else
      return ((int (__thiscall *)(HRESULT (__stdcall *)(IProfferService *, const GUID *const, IServiceProvider *, DWORD *), struct IProfferService *, SID *, struct IServiceProvider *, unsigned int *))ProfferService)(
               ProfferService,
               a3,
               &SID_ImmersiveLayout,
               v5,
               v6);
  }
  return result;
}
