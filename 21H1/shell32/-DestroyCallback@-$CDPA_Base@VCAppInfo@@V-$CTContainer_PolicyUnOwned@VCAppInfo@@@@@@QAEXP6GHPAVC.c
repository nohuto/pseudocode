/*
 * XREFs of ?DestroyCallback@?$CDPA_Base@VCAppInfo@@V?$CTContainer_PolicyUnOwned@VCAppInfo@@@@@@QAEXP6GHPAVCAppInfo@@PAX@Z1@Z @ 0x69BA41BB
 * Callers:
 *     ??1COpenWithMenu@@MAE@XZ @ 0x6996061C (--1COpenWithMenu@@MAE@XZ.c)
 * Callees:
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 */

void __thiscall CDPA_Base<CAppInfo,CTContainer_PolicyUnOwned<CAppInfo>>::DestroyCallback(HDPA *this, int a2, int a3)
{
  if ( *this )
  {
    DPA_DestroyCallback(*this, (PFNDAENUMCALLBACK)CBaseShellFolderViewCB::IsSupported, 0);
    *this = 0;
  }
}
