/*
 * XREFs of ?_Dropped@CMenuSFToolbar@@MAEXHH@Z @ 0x69CE4050
 * Callers:
 *     <none>
 * Callees:
 *     _SHPlaySound@8 @ 0x69CBCB33 (_SHPlaySound@8.c)
 *     ?_Dropped@CSFToolbar@@MAEXHH@Z @ 0x69CD8F50 (-_Dropped@CSFToolbar@@MAEXHH@Z.c)
 */

void __thiscall CMenuSFToolbar::_Dropped(CMenuSFToolbar *this, int a2, int a3)
{
  int v4; // ecx

  CSFToolbar::_Dropped(this, a2, a3);
  SHPlaySound(L"MoveMenuItem");
  v4 = *((_DWORD *)this + 69);
  *((_DWORD *)this + 85) &= ~0x20u;
  IUnknown_QueryServiceExec(v4 != 0 ? v4 + 20 : 0, &SID_SMenuBandTop, &CLSID_MenuBand, 7, 0, 0, 0);
  *(_DWORD *)(*((_DWORD *)this + 69) + 188) &= ~0x1000u;
}
