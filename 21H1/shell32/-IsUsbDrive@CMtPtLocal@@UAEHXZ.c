/*
 * XREFs of ?IsUsbDrive@CMtPtLocal@@UAEHXZ @ 0x69B579B0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetBusType@CMtPtLocal@@AAEJPAW4_STORAGE_BUS_TYPE@@@Z @ 0x69B56498 (-GetBusType@CMtPtLocal@@AAEJPAW4_STORAGE_BUS_TYPE@@@Z.c)
 */

BOOL __thiscall CMtPtLocal::IsUsbDrive(CMtPtLocal *this)
{
  enum _STORAGE_BUS_TYPE v2; // [esp+0h] [ebp-4h] BYREF

  v2 = (enum _STORAGE_BUS_TYPE)this;
  return (CMtPtLocal::GetBusType(this, &v2) & 0x80000000) == 0 && v2 == BusTypeUsb;
}
