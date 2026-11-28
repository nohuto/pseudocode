/*
 * XREFs of ??0CCollapsibleDeviceList@@IAE@IW4_DeviceInterfaceType@@@Z @ 0x10402101
 * Callers:
 *     ?_InitPrinterList@DevicesUI@@AAEXXZ @ 0x104037C0 (-_InitPrinterList@DevicesUI@@AAEXXZ.c)
 * Callees:
 *     _memset @ 0x10127BEE (_memset.c)
 */

_DWORD *__thiscall CCollapsibleDeviceList::CCollapsibleDeviceList(_DWORD *this, int a2, int a3)
{
  size_t v5; // [esp-4h] [ebp-Ch]

  LODWORD(v5) = 524;
  *this = 0;
  this[1] = 0;
  this[2] = 9527;
  this[3] = 0;
  this[4] = 0;
  this[5] = 0;
  *((_BYTE *)this + 568) = 0;
  this[139] = 0;
  this[140] = 0;
  this[141] = 0;
  memset(this + 8, 0, v5);
  this[6] = 1;
  this[7] = 1;
  return this;
}
