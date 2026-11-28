/*
 * XREFs of ?VerifyFileClassTableIsCurrent@@YA_NXZ @ 0x18001A348
 * Callers:
 *     ?_LookupFileClassInt@@YAHPEBGH@Z @ 0x18001A174 (-_LookupFileClassInt@@YAHPEBGH@Z.c)
 *     ResetFileClassIcon @ 0x18045B6BC (ResetFileClassIcon.c)
 * Callees:
 *     ?IsCacheOutOfDate@@YA_NXZ @ 0x18001A414 (-IsCacheOutOfDate@@YA_NXZ.c)
 *     IsDesktopExplorerProcess @ 0x1800A9EC0 (IsDesktopExplorerProcess.c)
 */

char __fastcall VerifyFileClassTableIsCurrent(__int64 a1)
{
  char v1; // bl

  if ( !*(_QWORD *)Global_WindowsStorage_Untyped_pFileClassCacheTable(a1) )
    return 0;
  v1 = 1;
  if ( !(unsigned int)IsDesktopExplorerProcess() )
    return !IsCacheOutOfDate();
  return v1;
}
