/*
 * XREFs of _IsSystemUpgradeInProgress@0 @ 0x69CC308A
 * Callers:
 *     _SHGetUserDisplayName@8 @ 0x69A66EA0 (_SHGetUserDisplayName@8.c)
 *     _SHELL32_IsSystemUpgradeInProgress@0 @ 0x69AD48E0 (_SHELL32_IsSystemUpgradeInProgress@0.c)
 * Callees:
 *     QueryUpgradeValue @ 0x699A469E (QueryUpgradeValue.c)
 */

int __stdcall IsSystemUpgradeInProgress()
{
  int result; // eax
  int v1; // [esp+0h] [ebp-4h] BYREF

  v1 = 0;
  if ( !QueryUpgradeValue(&v1) )
    return 0;
  result = 1;
  if ( v1 != 1 )
    return 0;
  return result;
}
