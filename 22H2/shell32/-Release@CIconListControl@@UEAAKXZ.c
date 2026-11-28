/*
 * XREFs of ?Release@CIconListControl@@UEAAKXZ @ 0x18001DC10
 * Callers:
 *     ?Release@CIconListControl@@WBA@EAAKXZ @ 0x1801559F0 (-Release@CIconListControl@@WBA@EAAKXZ.c)
 *     ?Release@CIconListControl@@WBEI@EAAKXZ @ 0x180155A00 (-Release@CIconListControl@@WBEI@EAAKXZ.c)
 *     ?Release@CIconListControl@@WBI@EAAKXZ @ 0x180155A10 (-Release@CIconListControl@@WBI@EAAKXZ.c)
 *     ?Release@CIconListControl@@WCA@EAAKXZ @ 0x180155A20 (-Release@CIconListControl@@WCA@EAAKXZ.c)
 *     ?Release@CIconListControl@@WDI@EAAKXZ @ 0x180155A30 (-Release@CIconListControl@@WDI@EAAKXZ.c)
 *     ?Release@CIconListControl@@WEA@EAAKXZ @ 0x180155A40 (-Release@CIconListControl@@WEA@EAAKXZ.c)
 *     ?Release@CIconListControl@@WEI@EAAKXZ @ 0x180155A50 (-Release@CIconListControl@@WEI@EAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CIconListControl::Release(CIconListControl *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 49);
  if ( !v1 && this )
    (*(void (__fastcall **)(CIconListControl *, __int64))(*(_QWORD *)this + 40LL))(this, 1LL);
  return v1;
}
