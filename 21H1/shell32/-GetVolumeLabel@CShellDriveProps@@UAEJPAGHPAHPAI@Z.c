/*
 * XREFs of ?GetVolumeLabel@CShellDriveProps@@UAEJPAGHPAHPAI@Z @ 0x69ADB900
 * Callers:
 *     <none>
 * Callees:
 *     _DisplayNameOfW@20 @ 0x69914040 (_DisplayNameOfW@20.c)
 */

HRESULT __thiscall CShellDriveProps::GetVolumeLabel(
        CControlPanelCategoryFolder **this,
        LPWSTR pszBuf,
        UINT cchBuf,
        int *a4,
        unsigned int *a5)
{
  LPWSTR v5; // esi
  HRESULT v6; // ecx

  if ( a4 )
    *a4 = 0;
  if ( a5 )
    *a5 = 0;
  v5 = pszBuf;
  v6 = DisplayNameOfW(this[4], this[5], CPVIEW_CATEGORY, pszBuf, cchBuf);
  if ( v6 >= 0 && a5 )
  {
    while ( *v5++ )
      ;
    *a5 = v5 - (pszBuf + 1);
  }
  return v6;
}
