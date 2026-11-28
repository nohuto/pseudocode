/*
 * XREFs of ?AdjustForTheme@CMenuDeskBar@@IAEXXZ @ 0x69CD1447
 * Callers:
 *     ?Exec@CMenuDeskBar@@UAGJPBU_GUID@@KKPAUtagVARIANT@@1@Z @ 0x69CD1550 (-Exec@CMenuDeskBar@@UAGJPBU_GUID@@KKPAUtagVARIANT@@1@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CMenuDeskBar::AdjustForTheme(CMenuDeskBar *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 40);
  if ( (v1 & 4) != 0 )
  {
    SHSetWindowBits(*((_DWORD *)this + 6), -16, 46137344, 0x800000);
  }
  else if ( (v1 & 2) == 0 )
  {
    SHSetWindowBits(*((_DWORD *)this + 6), -16, 46137344, 37748736);
  }
}
