/*
 * XREFs of ?FirstHardwareEnumThreadProc@@YGKPAX@Z @ 0x69B92FB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitLocalDriveHelper@CMountPoint@@SGJXZ @ 0x69B93A3E (-_InitLocalDriveHelper@CMountPoint@@SGJXZ.c)
 */

HRESULT __stdcall FirstHardwareEnumThreadProc(void *a1)
{
  HRESULT inited; // esi

  inited = CoInitializeEx(0, 4u);
  if ( inited >= 0 )
  {
    inited = CMountPoint::_InitLocalDriveHelper();
    CoUninitialize();
  }
  return inited;
}
