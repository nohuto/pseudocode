/*
 * XREFs of ?s_InitSupportStatusProperty@CGetSupportStatusTask@@CGJPAUILocationDescription@@PAUIShellItem@@HPAUtagPROPVARIANT@@@Z @ 0x69BFD091
 * Callers:
 *     ?s_UpdateLocationSupportStatus@CGetSupportStatusTask@@SGKPAX@Z @ 0x69BFD360 (-s_UpdateLocationSupportStatus@CGetSupportStatusTask@@SGKPAX@Z.c)
 * Callees:
 *     ?IsFastLocation@@YGHPAUIShellItem@@W4INDEXER_CHECK_FLAGS@@PAW4INDEXER_CACHE_STATE@@@Z @ 0x69A9A785 (-IsFastLocation@@YGHPAUIShellItem@@W4INDEXER_CHECK_FLAGS@@PAW4INDEXER_CACHE_STATE@@@Z.c)
 *     ?AllowFullLibraryExperience@@YGHXZ @ 0x69AAEF16 (-AllowFullLibraryExperience@@YGHXZ.c)
 *     ?IsNetworkItem@@YGHPAUIShellItem@@@Z @ 0x69AAFFC6 (-IsNetworkItem@@YGHPAUIShellItem@@@Z.c)
 *     ?IsUnsupportedLocation@@YGHPAUILocationDescription@@@Z @ 0x69AB009D (-IsUnsupportedLocation@@YGHPAUILocationDescription@@@Z.c)
 *     _CanEnumerateItem@4 @ 0x69CA47F9 (_CanEnumerateItem@4.c)
 */

int __userpurge CGetSupportStatusTask::s_InitSupportStatusProperty@<eax>(
        _DWORD **a1@<edx>,
        void *a2@<ecx>,
        struct ILocationDescription *a3,
        struct IShellItem *a4,
        int a5,
        struct tagPROPVARIANT *a6)
{
  int v8; // edi
  int v9; // ecx

  if ( !AllowFullLibraryExperience() || a3 && IsNetworkItem(a1) )
  {
    v8 = 1;
  }
  else
  {
    v8 = 0;
    if ( IsUnsupportedLocation(a2) )
    {
      LOWORD(a4->lpVtbl) = 19;
      a4[2].lpVtbl = (struct IShellItemVtbl *)1;
      return 0;
    }
  }
  a4[2].lpVtbl = 0;
  LOWORD(a4->lpVtbl) = 19;
  if ( !CanEnumerateItem(a1) )
  {
    a4[2].lpVtbl = (struct IShellItemVtbl *)2;
    goto LABEL_12;
  }
  if ( !v8 && !IsFastLocation((int)a1, 0, v9) )
  {
    a4[2].lpVtbl = (struct IShellItemVtbl *)3;
LABEL_12:
    LOWORD(a4->lpVtbl) = 19;
  }
  return 0;
}
