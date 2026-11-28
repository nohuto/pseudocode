/*
 * XREFs of ?ComputeOcclusionErrorThresholdForView@SnapLayoutHelpers@@YGHPAUIApplicationView@@@Z @ 0x1038AED4
 * Callers:
 *     ?GetAdjacentHalfSnappedView@CShellSnapComponent@@UAGJPAUIApplicationView@@PAPAU2@@Z @ 0x100D9280 (-GetAdjacentHalfSnappedView@CShellSnapComponent@@UAGJPAUIApplicationView@@PAPAU2@@Z.c)
 *     ?IsUnoccluded@SnapLayoutHelpers@@YGJPAUIApplicationView@@PAUIObjectArray@@0PA_N@Z @ 0x1038C66C (-IsUnoccluded@SnapLayoutHelpers@@YGJPAUIApplicationView@@PAUIObjectArray@@0PA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall SnapLayoutHelpers::ComputeOcclusionErrorThresholdForView(void *ecx0)
{
  int v2; // edi
  _BYTE v4[4]; // [esp+8h] [ebp-Ch] BYREF
  int nNumerator; // [esp+Ch] [ebp-8h] BYREF
  int v6; // [esp+10h] [ebp-4h] BYREF

  v6 = 0;
  v2 = 5;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v6);
  if ( (*(int (__thiscall **)(_DWORD, void *, int *))(*(_DWORD *)ecx0 + 40))(
         *(_DWORD *)(*(_DWORD *)ecx0 + 40),
         ecx0,
         &v6) >= 0
    && (*(int (__thiscall **)(_DWORD, int, int *, _BYTE *))(*(_DWORD *)v6 + 56))(
         *(_DWORD *)(*(_DWORD *)v6 + 56),
         v6,
         &nNumerator,
         v4) >= 0 )
  {
    v2 = MulDiv(5, nNumerator, 96);
  }
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v6);
  return v2;
}
