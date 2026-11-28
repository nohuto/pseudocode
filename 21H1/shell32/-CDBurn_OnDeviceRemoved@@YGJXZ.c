/*
 * XREFs of ?CDBurn_OnDeviceRemoved@@YGJXZ @ 0x69A28EAD
 * Callers:
 *     ?CDBurn_OnDeviceChange@@YGJHPBG@Z @ 0x69A28E54 (-CDBurn_OnDeviceChange@@YGJHPBG@Z.c)
 * Callees:
 *     ?_PruneRemovedDevices@CCDBurn@@CGXXZ @ 0x6996DBD5 (-_PruneRemovedDevices@CCDBurn@@CGXXZ.c)
 *     ?CDBurn_OnDeviceAdded@@YGJH@Z @ 0x69A28C2F (-CDBurn_OnDeviceAdded@@YGJH@Z.c)
 *     ?_IsDefaultBurnerValid@CCDBurn@@CGHXZ @ 0x69A31661 (-_IsDefaultBurnerValid@CCDBurn@@CGHXZ.c)
 */

HRESULT __stdcall CDBurn_OnDeviceRemoved()
{
  int v0; // esi

  v0 = 0;
  CCDBurn::_PruneRemovedDevices();
  if ( !CCDBurn::_IsDefaultBurnerValid() )
    return CDBurn_OnDeviceAdded((void *)1);
  return v0;
}
