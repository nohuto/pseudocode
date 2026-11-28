/*
 * XREFs of ??4?$ComPtr@VCMouseGestureProvider@@@WRL@Microsoft@@QAEAAV012@$$QAV012@@Z @ 0x101E24D0
 * Callers:
 *     ?WaitForDeploymentOperation@Deployment@Management@Windows@@YGJKPAU?$IAsyncOperationWithProgress@PAVDeploymentResult@Deployment@Management@Windows@@UDeploymentProgress@234@@Foundation@3@PAU?$IAsyncOperationProgressHandler@PAVDeploymentResult@Deployment@Management@Windows@@UDeploymentProgress@234@@53@PAU?$IAsyncOperationWithProgressCompletedHandler@PAVDeploymentResult@Deployment@Management@Windows@@UDeploymentProgress@234@@53@PAPAUIDeploymentResult@123@@Z @ 0x101E4A20 (-WaitForDeploymentOperation@Deployment@Management@Windows@@YGJKPAU-$IAsyncOperationWithProgress@.c)
 *     ?RuntimeClassInitialize@CDCompShellTabThumbnail@@QAEJUDCompShellTabThumbnailInfo@@PBUtagSIZE@@PAUtagRECT@@PAUIDCompThumbnailParent@@PAUISwitchThumbnailDeviceManager@@PAUISwitchThumbnailFactory@@@Z @ 0x1022DD25 (-RuntimeClassInitialize@CDCompShellTabThumbnail@@QAEJUDCompShellTabThumbnailInfo@@PBUtagSIZE@@PA.c)
 *     ?_InitializeRearrange@CAppListTileElement@@AAEJXZ @ 0x102B5991 (-_InitializeRearrange@CAppListTileElement@@AAEJXZ.c)
 *     ?EnsureWindowData@AsyncWindowOperation@Internal@Windows@@AAEJXZ @ 0x103B0E77 (-EnsureWindowData@AsyncWindowOperation@Internal@Windows@@AAEJXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int *__thiscall Microsoft::WRL::ComPtr<CMouseGestureProvider>::operator=(int *this, char *a2)
{
  int v3; // ecx
  int v4; // eax
  char v6; // [esp+4h] [ebp-4h] BYREF

  v3 = 0;
  if ( &v6 != a2 )
  {
    v3 = *(_DWORD *)a2;
    *(_DWORD *)a2 = 0;
  }
  v4 = *this;
  *this = v3;
  if ( v4 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  return this;
}
