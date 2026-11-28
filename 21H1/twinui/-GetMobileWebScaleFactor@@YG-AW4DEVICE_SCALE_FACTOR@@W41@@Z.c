/*
 * XREFs of ?GetMobileWebScaleFactor@@YG?AW4DEVICE_SCALE_FACTOR@@W41@@Z @ 0x103F80F7
 * Callers:
 *     ?InitImpl@CImmersiveOrPrimaryMonitor@@CGXABU_DPI_INFORMATION@@PAUSCALINGINFO@@@Z @ 0x103F7DEE (-InitImpl@CImmersiveOrPrimaryMonitor@@CGXABU_DPI_INFORMATION@@PAUSCALINGINFO@@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall GetMobileWebScaleFactor(void *this)
{
  if ( this == (void *)175 )
    return 150;
  if ( this == (void *)225 )
    return 200;
  if ( this == (void *)350 )
    return 300;
  return (int)this;
}
