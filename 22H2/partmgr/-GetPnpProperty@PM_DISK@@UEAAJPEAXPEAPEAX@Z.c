/*
 * XREFs of ?GetPnpProperty@PM_DISK@@UEAAJPEAXPEAPEAX@Z @ 0x1C0022DC0
 * Callers:
 *     <none>
 * Callees:
 *     PmGetDevicePropertyData @ 0x1C0022DDC (PmGetDevicePropertyData.c)
 */

__int64 __fastcall PM_DISK::GetPnpProperty(PDEVICE_OBJECT *this, DEVPROPKEY *a2, void **a3)
{
  return PmGetDevicePropertyData(this[44], a2);
}
