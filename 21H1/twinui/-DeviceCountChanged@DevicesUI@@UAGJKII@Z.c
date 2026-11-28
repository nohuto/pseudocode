/*
 * XREFs of ?DeviceCountChanged@DevicesUI@@UAGJKII@Z @ 0x10402460
 * Callers:
 *     <none>
 * Callees:
 *     ?_SyncUIToState@DevicesUI@@AAEXXZ @ 0x104047D4 (-_SyncUIToState@DevicesUI@@AAEXXZ.c)
 */

int __stdcall DevicesUI::DeviceCountChanged(DevicesUI *this, unsigned int a2, unsigned int a3, unsigned int a4)
{
  *(_DWORD *)(*((_DWORD *)this + 39) + 8) = a4;
  *(_DWORD *)(*((_DWORD *)this + 39) + 4) = a3;
  DevicesUI::_SyncUIToState((DevicesUI *)((char *)this - 264));
  return 0;
}
