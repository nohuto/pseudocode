/*
 * XREFs of ?s_GetGroupPolicyTristate@CImmersiveSettingsCache@@SG?AW4TRIBIT@@ABU_GUID@@@Z @ 0x10356E00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CImmersiveSettingsCache::s_GetGroupPolicyTristate(int a1)
{
  int v1; // ecx
  int result; // eax

  v1 = SHWindowsPolicy(a1);
  result = 1;
  if ( v1 != 1 )
  {
    result = 2;
    if ( v1 != 2 )
      return 0;
  }
  return result;
}
