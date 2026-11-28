/*
 * XREFs of ??4TileEvent@@QAEAAU0@ABU0@@Z @ 0x101BC853
 * Callers:
 *     ?OnEvent@CExtensionListContextMenuBehavior@@UAGJPAVElement@DirectUI@@PAUEvent@3@@Z @ 0x101BCA90 (-OnEvent@CExtensionListContextMenuBehavior@@UAGJPAVElement@DirectUI@@PAUEvent@3@@Z.c)
 * Callees:
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x100A8C90 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 */

int *__thiscall TileEvent::operator=(int *this, int *a2)
{
  qmemcpy(this + 1, a2 + 1, 0x1Cu);
  Microsoft::WRL::ComPtr<IApplicationView>::operator=(this + 8, a2 + 8);
  Microsoft::WRL::ComPtr<IApplicationView>::operator=(this + 9, a2 + 9);
  this[10] = a2[10];
  return this;
}
