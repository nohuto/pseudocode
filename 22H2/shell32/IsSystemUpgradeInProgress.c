/*
 * XREFs of IsSystemUpgradeInProgress @ 0x1800F6B8C
 * Callers:
 *     SHGetUserDisplayName @ 0x1800F6A20 (SHGetUserDisplayName.c)
 *     SHELL32_IsSystemUpgradeInProgress @ 0x1800F6B80 (SHELL32_IsSystemUpgradeInProgress.c)
 * Callees:
 *     QueryUpgradeValue @ 0x1800F6BB8 (QueryUpgradeValue.c)
 */

__int64 IsSystemUpgradeInProgress()
{
  __int64 result; // rax
  int v1; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  if ( !(unsigned int)QueryUpgradeValue(&v1) )
    return 0LL;
  result = 1LL;
  if ( v1 != 1 )
    return 0LL;
  return result;
}
