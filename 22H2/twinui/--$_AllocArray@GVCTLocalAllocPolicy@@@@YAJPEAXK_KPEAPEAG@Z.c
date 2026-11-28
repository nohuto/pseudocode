/*
 * XREFs of ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1802F8528
 * Callers:
 *     ?_InitializeChunkBuffer@CGrep@@AEAAJXZ @ 0x18030528C (-_InitializeChunkBuffer@CGrep@@AEAAJXZ.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x1803F9FC4 (-SetSize@ShStrW@@QEAAJK@Z.c)
 *     ?GetPsmKeyFromProcessToken@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x180415F14 (-GetPsmKeyFromProcessToken@CallerIdentity@@YAJPEAXPEAPEAG@Z.c)
 *     ?ValidateParams@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z @ 0x18041C35C (-ValidateParams@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _AllocArray<unsigned short,CTLocalAllocPolicy>(void *a1, char a2, unsigned __int64 a3, void **a4)
{
  *a4 = 0LL;
  if ( is_mul_ok(a3, 2uLL) )
    return CTLocalAllocPolicy::Alloc(a1, a2, 2 * a3, a4);
  else
    return 2147942934LL;
}
