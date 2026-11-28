/*
 * XREFs of ?Release@CAutoComplete@@UAGKXZ @ 0x698C0740
 * Callers:
 *     ?_DropDownWndProc@CAutoComplete@@IAEJIIJ@Z @ 0x698BD392 (-_DropDownWndProc@CAutoComplete@@IAEJIIJ@Z.c)
 *     _CAutoComplete_CreateInstance@12 @ 0x698C09E0 (_CAutoComplete_CreateInstance@12.c)
 *     ?Cleanup@CAutoComplete@@IAEXXZ @ 0x698C0D93 (-Cleanup@CAutoComplete@@IAEXXZ.c)
 *     ?_SeeWhatsEnabled@CAutoComplete@@IAEXXZ @ 0x698C1DBC (-_SeeWhatsEnabled@CAutoComplete@@IAEXXZ.c)
 *     ?Release@CAutoComplete@@W3AGKXZ @ 0x699AF170 (-Release@CAutoComplete@@W3AGKXZ.c)
 *     ?Release@CAutoComplete@@W7AGKXZ @ 0x699AF180 (-Release@CAutoComplete@@W7AGKXZ.c)
 *     ?Release@CAutoComplete@@WBA@AGKXZ @ 0x699AF190 (-Release@CAutoComplete@@WBA@AGKXZ.c)
 *     ?Release@CAutoComplete@@WBE@AGKXZ @ 0x699AF1A0 (-Release@CAutoComplete@@WBE@AGKXZ.c)
 *     ?Release@CAutoComplete@@WBM@AGKXZ @ 0x699AF1B0 (-Release@CAutoComplete@@WBM@AGKXZ.c)
 *     ?Release@CAutoComplete@@WM@AGKXZ @ 0x699AF1C0 (-Release@CAutoComplete@@WM@AGKXZ.c)
 * Callees:
 *     ??_GCAutoComplete@@MAEPAXI@Z @ 0x698C0EFD (--_GCAutoComplete@@MAEPAXI@Z.c)
 */

signed __int32 __stdcall CAutoComplete::Release(CAutoComplete *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
    CAutoComplete::`scalar deleting destructor'(this, 1);
  return v1;
}
