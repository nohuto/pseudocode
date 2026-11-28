/*
 * XREFs of ??_GCAutoplayDeviceHandler@@AEAAPEAXI@Z @ 0x180367694
 * Callers:
 *     ?Release@CAutoplayDeviceHandler@@UEAAKXZ @ 0x18036B860 (-Release@CAutoplayDeviceHandler@@UEAAKXZ.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ @ 0x1800EF9C4 (-Destroy@-$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Cleanup@CAutoplayDeviceHandler@@AEAAXXZ @ 0x18036C880 (-_Cleanup@CAutoplayDeviceHandler@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
struct _DPA **__fastcall CAutoplayDeviceHandler::`scalar deleting destructor'(struct _DPA **this)
{
  *this = (struct _DPA *)&CAutoplayDeviceHandler::`vftable';
  CAutoplayDeviceHandler::_Cleanup((CAutoplayDeviceHandler *)this);
  if ( this[75] )
    CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy(this + 75);
  if ( this[74] )
    CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy(this + 74);
  CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x260);
  return this;
}
