/*
 * XREFs of ??$As@UIWin32ApplicationView@@@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@@Details@12@@Z @ 0x101D68A5
 * Callers:
 *     ?GetHalfSnappedViewFromToolWindow@CShellSnapComponent@@UAGJPAUHWND__@@PAPAUIApplicationView@@@Z @ 0x10385AF0 (-GetHalfSnappedViewFromToolWindow@CShellSnapComponent@@UAGJPAUHWND__@@PAPAUIApplicationView@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall Microsoft::WRL::ComPtr<IApplicationView>::As<IWin32ApplicationView>(_DWORD *this, int *a2)
{
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(a2);
  return (**(int (__thiscall ***)(_DWORD, _DWORD, GUID *, int *))*this)(
           **(_DWORD **)*this,
           *this,
           &_GUID_f3527610_c76d_4316_ac8e_28651acf3df3,
           a2);
}
