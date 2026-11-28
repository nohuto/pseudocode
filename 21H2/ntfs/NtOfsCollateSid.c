/*
 * XREFs of NtOfsCollateSid @ 0x1C01BBED0
 * Callers:
 *     <none>
 * Callees:
 *     Feature_1992261945__private_IsEnabledDeviceUsage @ 0x1C0036534 (Feature_1992261945__private_IsEnabledDeviceUsage.c)
 *     memcmp @ 0x1C0036880 (memcmp.c)
 */

__int64 __fastcall NtOfsCollateSid(const void **a1, int *a2)
{
  unsigned int v2; // esi
  int IsEnabledDeviceUsage; // eax
  size_t v6; // r8
  int v7; // eax

  v2 = *(_DWORD *)a1;
  if ( *(_DWORD *)a1 >= (unsigned int)*a2 )
    v2 = *a2;
  IsEnabledDeviceUsage = Feature_1992261945__private_IsEnabledDeviceUsage();
  v6 = v2;
  if ( !IsEnabledDeviceUsage )
    v6 = *(unsigned int *)a1;
  v7 = memcmp(a1[1], *((const void **)a2 + 1), v6);
  if ( v7 <= 0 )
  {
    if ( v7 < 0 )
      return 0xFFFFFFFFLL;
    if ( !(unsigned int)Feature_1992261945__private_IsEnabledDeviceUsage() )
      return 0LL;
    if ( *(_DWORD *)a1 <= (unsigned int)*a2 )
    {
      if ( *(_DWORD *)a1 >= (unsigned int)*a2 )
        return 0LL;
      return 0xFFFFFFFFLL;
    }
  }
  return 1LL;
}
