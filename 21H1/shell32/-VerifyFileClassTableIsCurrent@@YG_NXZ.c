/*
 * XREFs of ?VerifyFileClassTableIsCurrent@@YG_NXZ @ 0x698DFFF5
 * Callers:
 *     ?_LookupForGet@@YGPBUFILECLASSENTRY@@PBG@Z @ 0x698DFF98 (-_LookupForGet@@YGPBUFILECLASSENTRY@@PBG@Z.c)
 *     _ResetFileClassIcon@4 @ 0x69C0DD21 (_ResetFileClassIcon@4.c)
 * Callees:
 *     ?IsCacheOutOfDate@@YG_NXZ @ 0x698E015E (-IsCacheOutOfDate@@YG_NXZ.c)
 *     _IsDesktopExplorerProcess@0 @ 0x6995DF20 (_IsDesktopExplorerProcess@0.c)
 */

char __stdcall VerifyFileClassTableIsCurrent()
{
  char v0; // bl

  v0 = 0;
  if ( *(_DWORD *)Global_WindowsStorage_Untyped_pFileClassCacheTable() )
  {
    v0 = 1;
    if ( !IsDesktopExplorerProcess() )
      return !IsCacheOutOfDate();
  }
  return v0;
}
