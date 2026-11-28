/*
 * XREFs of ??_GCDVBackgrndHMENU@@MEAAPEAXI@Z @ 0x180453F80
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CDefView@@UEAAKXZ @ 0x18004B340 (-Release@CDefView@@UEAAKXZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
CDVBackgrndHMENU *__fastcall CDVBackgrndHMENU::`scalar deleting destructor'(CDVBackgrndHMENU *this, char a2)
{
  *(_QWORD *)this = &CDVBackgrndHMENU::`vftable';
  CDefView::Release(*((CDefView **)this + 105));
  *(_QWORD *)this = &CContextMenuOnHMENU::`vftable';
  DestroyMenu(*((HMENU *)this + 2));
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x350);
  return this;
}
