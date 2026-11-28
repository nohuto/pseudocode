/*
 * XREFs of ?AddRef@CRegistryChangeListener@@UEAAKXZ @ 0x1800DC490
 * Callers:
 *     ?AddRef@CFDFolderNotifySourceWrapper@@W7EAAKXZ @ 0x1801515A0 (-AddRef@CFDFolderNotifySourceWrapper@@W7EAAKXZ.c)
 *     ?AddRef@CExtractIcon@@WBI@EAAKXZ @ 0x1801549E0 (-AddRef@CExtractIcon@@WBI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CRegistryChangeListener::AddRef(CRegistryChangeListener *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 4);
}
