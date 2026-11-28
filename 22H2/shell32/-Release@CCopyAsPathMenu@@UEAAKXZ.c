/*
 * XREFs of ?Release@CCopyAsPathMenu@@UEAAKXZ @ 0x18001FB90
 * Callers:
 *     CCopyAsPathMenu_CreateInstance @ 0x18001FAA0 (CCopyAsPathMenu_CreateInstance.c)
 *     ?Release@CCopyAsPathMenu@@WBA@EAAKXZ @ 0x18015C4C0 (-Release@CCopyAsPathMenu@@WBA@EAAKXZ.c)
 *     ?Release@CCopyAsPathMenu@@WBI@EAAKXZ @ 0x18015C4D0 (-Release@CCopyAsPathMenu@@WBI@EAAKXZ.c)
 *     ?Release@CCopyAsPathMenu@@WCA@EAAKXZ @ 0x18015C4E0 (-Release@CCopyAsPathMenu@@WCA@EAAKXZ.c)
 * Callees:
 *     ??_ECCopyAsPathMenu@@EEAAPEAXI@Z @ 0x18001FBD0 (--_ECCopyAsPathMenu@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CCopyAsPathMenu::Release(CCopyAsPathMenu *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v1 && this )
    CCopyAsPathMenu::`vector deleting destructor'(this, 1u);
  return v1;
}
