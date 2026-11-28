/*
 * XREFs of ?Destroy@PROPLISTVIEWDATA@@SGXPAU1@@Z @ 0x69B3FDC8
 * Callers:
 *     ?_AddPropertyDescriptionToUI@CSummaryPage@@AAEJPAUIPropertyProvider@@PAUIPropertyDescription@@@Z @ 0x69B40428 (-_AddPropertyDescriptionToUI@CSummaryPage@@AAEJPAUIPropertyProvider@@PAUIPropertyDescription@@@Z.c)
 *     ?_PropertiesToUI@CSummaryPage@@AAEJXZ @ 0x69B4122E (-_PropertiesToUI@CSummaryPage@@AAEJXZ.c)
 *     ?_ReleaseListviewData@CSummaryPage@@AAEXXZ @ 0x69B41491 (-_ReleaseListviewData@CSummaryPage@@AAEXXZ.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

void __thiscall PROPLISTVIEWDATA::Destroy(int *this)
{
  int v2; // edx
  int v3; // ecx
  int v4; // ecx

  SafeRelease<IBrowserProgressSessionProvider>(this);
  SafeRelease<IBrowserProgressSessionProvider>(this + 1);
  v2 = this[4];
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 52))(*(_DWORD *)(*(_DWORD *)v2 + 52), this[4]);
  SafeRelease<IBrowserProgressSessionProvider>(this + 4);
  v3 = this[2];
  this[2] = 0;
  if ( v3 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  v4 = this[3];
  this[3] = 0;
  if ( v4 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  LocalFree(this);
}
