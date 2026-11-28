/*
 * XREFs of ?_CompareCapabilityDisplayInfo@CapabilityUtils@@YAHPAXPBX1@Z @ 0x10364F60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __cdecl CapabilityUtils::_CompareCapabilityDisplayInfo(CapabilityUtils *this, LPCWCH lpString1, LPCWCH *a3)
{
  int v3; // eax

  v3 = CompareStringOrdinal(lpString1, -1, *a3, -1, 1) - 1;
  if ( v3 )
    return v3 == 2;
  else
    return -1;
}
