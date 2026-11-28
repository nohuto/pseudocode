/*
 * XREFs of ?UnsubscribeFromServices@CLayoutManager@@UAGJPAUIServiceProvider@@@Z @ 0x102C2670
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ @ 0x100A19BE (-InternalRelease@-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ.c)
 */

int __stdcall CLayoutManager::UnsubscribeFromServices(CLayoutManager *this, struct IServiceProvider *a2)
{
  Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)this + 11);
  *((_DWORD *)this + 10) = 0;
  return 0;
}
