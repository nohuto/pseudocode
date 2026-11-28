/*
 * XREFs of ??1CMenuToolbarBase@@UEAA@XZ @ 0x180568758
 * Callers:
 *     ??_ECMenuToolbarBase@@UEAAPEAXI@Z @ 0x1805687B0 (--_ECMenuToolbarBase@@UEAAPEAXI@Z.c)
 *     _CMenuSFToolbar::CMenuSFToolbar_::_1_::dtor$1 @ 0x18056C8CF (_CMenuSFToolbar--CMenuSFToolbar_--_1_--dtor$1.c)
 *     ??1CMenuSFToolbar@@MEAA@XZ @ 0x18056C980 (--1CMenuSFToolbar@@MEAA@XZ.c)
 *     ??1CMenuStaticToolbar@@MEAA@XZ @ 0x180572F94 (--1CMenuStaticToolbar@@MEAA@XZ.c)
 *     ??_ECToolbarMenu@@UEAAPEAXI@Z @ 0x1805747F0 (--_ECToolbarMenu@@UEAAPEAXI@Z.c)
 * Callees:
 *     Str_SetPtrW @ 0x1800B4930 (Str_SetPtrW.c)
 */

void __fastcall CMenuToolbarBase::~CMenuToolbarBase(CMenuToolbarBase *this)
{
  void *v2; // rcx

  *(_QWORD *)this = &CMenuToolbarBase::`vftable'{for `IWinEventHandler'};
  *((_QWORD *)this + 1) = &CMenuToolbarBase::`vftable'{for `IObjectWithSite'};
  g_pfn_Str_SetPtrW((LPWSTR *)this + 3, 0LL);
  v2 = (void *)*((_QWORD *)this + 13);
  if ( v2 )
    CloseThemeData(v2);
}
