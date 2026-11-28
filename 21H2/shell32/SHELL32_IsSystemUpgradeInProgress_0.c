/*
 * XREFs of SHELL32_IsSystemUpgradeInProgress_0 @ 0x1800E5F5C
 * Callers:
 *     SHELL32_241 @ 0x1800E5DF0 (SHELL32_241.c)
 *     SHELL32_IsSystemUpgradeInProgress @ 0x1800E5F50 (SHELL32_IsSystemUpgradeInProgress.c)
 * Callees:
 *     sub_1800E5F88 @ 0x1800E5F88 (sub_1800E5F88.c)
 */

__int64 SHELL32_IsSystemUpgradeInProgress_0()
{
  __int64 result; // rax
  int v1; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  if ( !(unsigned int)sub_1800E5F88(&v1) )
    return 0LL;
  result = 1LL;
  if ( v1 != 1 )
    return 0LL;
  return result;
}
