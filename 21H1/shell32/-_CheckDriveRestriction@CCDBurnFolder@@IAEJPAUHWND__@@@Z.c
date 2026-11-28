/*
 * XREFs of ?_CheckDriveRestriction@CCDBurnFolder@@IAEJPAUHWND__@@@Z @ 0x69B5EDDC
 * Callers:
 *     ?CreateViewObject@CCDBurnFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69B5E2A0 (-CreateViewObject@CCDBurnFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CCDBurnFolder::_CheckDriveRestriction(CCDBurnFolder *this, HWND hWnd)
{
  int v2; // esi
  int v4; // edx
  int v5; // ecx

  v2 = 0;
  v4 = SHRestrictionLookup(
         1073741900,
         0,
         &dword_69803420,
         &g_rgRestrictionItemValues,
         156,
         &g_lRestrictionsVersionNumber);
  if ( v4 )
  {
    v5 = *((_DWORD *)this + 30);
    if ( v5 != -1 && ((1 << v5) & v4) != 0 )
    {
      if ( hWnd )
      {
        _ShellMessageBoxW(g_hinst, hWnd, (LPCWSTR)0x2601, (LPCWSTR)0x2600, 0x10u);
        return -2147023673;
      }
      else
      {
        return -2147024891;
      }
    }
  }
  return v2;
}
