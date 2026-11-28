/*
 * XREFs of ?AdjustForTheme@CMenuDeskBar@@IEAAXXZ @ 0x180556E6C
 * Callers:
 *     ?Exec@CMenuDeskBar@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x180557040 (-Exec@CMenuDeskBar@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CMenuDeskBar::AdjustForTheme(CMenuDeskBar *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 63);
  if ( (v1 & 4) != 0 || (v1 & 2) == 0 )
    SHSetWindowBits(*((_QWORD *)this + 6), 4294967280LL, 46137344LL);
}
