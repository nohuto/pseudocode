/*
 * XREFs of ??1CMenuData@@UEAA@XZ @ 0x18056C8E8
 * Callers:
 *     ??_ECMenuData@@UEAAPEAXI@Z @ 0x18056CA70 (--_ECMenuData@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x180032438 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

void __fastcall CMenuData::~CMenuData(CMenuData *this)
{
  *(_QWORD *)this = &CMenuData::`vftable';
  IUnknown_Exec(*((_QWORD *)this + 4), &CLSID_MenuBand, 18LL);
  SafeRelease<IShellView>((__int64 *)this + 4);
  *(_QWORD *)this = &IBDATA::`vftable';
}
