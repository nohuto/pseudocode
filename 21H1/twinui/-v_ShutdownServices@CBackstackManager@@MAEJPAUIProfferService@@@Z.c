/*
 * XREFs of ?v_ShutdownServices@CBackstackManager@@MAEJPAUIProfferService@@@Z @ 0x101D5EB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ @ 0x100A19BE (-InternalRelease@-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ.c)
 */

int __thiscall CBackstackManager::v_ShutdownServices(CBackstackManager *this, struct IProfferService *a2)
{
  IUnknown **v2; // esi

  v2 = (IUnknown **)((char *)this + 60);
  if ( *((_DWORD *)this + 15) )
  {
    IUnknown_SetSite(*v2, 0);
    Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)v2);
  }
  return 0;
}
