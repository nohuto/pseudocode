/*
 * XREFs of ?Release@CDeskHtmlProp@@UAGKXZ @ 0x69C7CD40
 * Callers:
 *     ?Release@CDeskHtmlProp@@WBE@AGKXZ @ 0x699B3630 (-Release@CDeskHtmlProp@@WBE@AGKXZ.c)
 *     ?Release@CDeskHtmlProp@@WBI@AGKXZ @ 0x699B3640 (-Release@CDeskHtmlProp@@WBI@AGKXZ.c)
 *     ?Release@CDeskHtmlProp@@WBM@AGKXZ @ 0x699B3650 (-Release@CDeskHtmlProp@@WBM@AGKXZ.c)
 *     ?Release@CDeskHtmlProp@@WCA@AGKXZ @ 0x699B3660 (-Release@CDeskHtmlProp@@WCA@AGKXZ.c)
 *     _CDeskHtmlProp_CreateInstance@12 @ 0x69C7CEB0 (_CDeskHtmlProp_CreateInstance@12.c)
 * Callees:
 *     ??_GCDeskHtmlProp@@EAEPAXI@Z @ 0x69C7C940 (--_GCDeskHtmlProp@@EAEPAXI@Z.c)
 */

signed __int32 __stdcall CDeskHtmlProp::Release(CDeskHtmlProp *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 9);
  if ( !v1 && this )
    CDeskHtmlProp::`scalar deleting destructor'(this, 1);
  return v1;
}
