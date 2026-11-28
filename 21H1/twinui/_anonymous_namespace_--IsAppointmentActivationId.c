/*
 * XREFs of _anonymous_namespace_::IsAppointmentActivationId @ 0x101A64A8
 * Callers:
 *     ?SyncActionProtocolSettings@@YGXPBG@Z @ 0x101A7142 (-SyncActionProtocolSettings@@YGXPBG@Z.c)
 * Callees:
 *     <none>
 */

char __thiscall anonymous_namespace_::IsAppointmentActivationId(LPCWCH lpString2)
{
  char v2; // bl
  const unsigned __int16 ***v3; // esi

  v2 = 0;
  v3 = (const unsigned __int16 ***)off_1002494C;
  while ( CompareStringOrdinal((LPCWCH)*v3, -1, lpString2, -1, 1) != 2 )
  {
    if ( ++v3 == &c_rgszBrowserExts )
      return v2;
  }
  return 1;
}
