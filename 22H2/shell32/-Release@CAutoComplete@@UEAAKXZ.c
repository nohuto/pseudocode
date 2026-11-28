/*
 * XREFs of ?Release@CAutoComplete@@UEAAKXZ @ 0x1800F5820
 * Callers:
 *     ?_SeeWhatsEnabled@CAutoComplete@@IEAAXXZ @ 0x1800F1590 (-_SeeWhatsEnabled@CAutoComplete@@IEAAXXZ.c)
 *     ?_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1800F22CC (-_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 *     CAutoComplete_CreateInstance @ 0x1800F5860 (CAutoComplete_CreateInstance.c)
 *     ?Cleanup@CAutoComplete@@IEAAXXZ @ 0x1800F59D8 (-Cleanup@CAutoComplete@@IEAAXXZ.c)
 *     ?Release@CAutoComplete@@W7EAAKXZ @ 0x1801581F0 (-Release@CAutoComplete@@W7EAAKXZ.c)
 *     ?Release@CAutoComplete@@WBA@EAAKXZ @ 0x180158200 (-Release@CAutoComplete@@WBA@EAAKXZ.c)
 *     ?Release@CAutoComplete@@WBI@EAAKXZ @ 0x180158210 (-Release@CAutoComplete@@WBI@EAAKXZ.c)
 *     ?Release@CAutoComplete@@WCA@EAAKXZ @ 0x180158220 (-Release@CAutoComplete@@WCA@EAAKXZ.c)
 *     ?Release@CAutoComplete@@WCI@EAAKXZ @ 0x180158230 (-Release@CAutoComplete@@WCI@EAAKXZ.c)
 *     ?Release@CAutoComplete@@WDI@EAAKXZ @ 0x180158240 (-Release@CAutoComplete@@WDI@EAAKXZ.c)
 * Callees:
 *     ??_GCAutoComplete@@MEAAPEAXI@Z @ 0x1800F5AE0 (--_GCAutoComplete@@MEAAPEAXI@Z.c)
 */

__int64 __fastcall CAutoComplete::Release(CAutoComplete *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 16);
  if ( !v1 && this )
    CAutoComplete::`scalar deleting destructor'(this, 1u);
  return v1;
}
