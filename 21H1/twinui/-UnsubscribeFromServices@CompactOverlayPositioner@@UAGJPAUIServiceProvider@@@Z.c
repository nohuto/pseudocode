/*
 * XREFs of ?UnsubscribeFromServices@CompactOverlayPositioner@@UAGJPAUIServiceProvider@@@Z @ 0x101EDCC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ @ 0x100A19BE (-InternalRelease@-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?clear@?$list@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@QAEXXZ @ 0x101EE3E6 (-clear@-$list@UViewSizePair@@V-$allocator@UViewSizePair@@@std@@@std@@QAEXXZ.c)
 */

int __stdcall CompactOverlayPositioner::UnsubscribeFromServices(
        CompactOverlayPositioner *this,
        struct IServiceProvider *a2)
{
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 14);
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 15);
  Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)this + 16);
  Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)this + 74);
  std::list<ViewSizePair>::clear((char *)this + 76);
  std::list<ViewSizePair>::clear((char *)this + 84);
  return 0;
}
