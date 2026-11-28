/*
 * XREFs of _IsInDirList@8 @ 0x69A1D1E2
 * Callers:
 *     _AddToDirList@8 @ 0x69A1D139 (_AddToDirList@8.c)
 *     ?ValidateCreateFileFromClip@@YGHPAUHWND__@@PBU_FILEDESCRIPTORW@@HPBGPAUYNLIST@@@Z @ 0x69C5D158 (-ValidateCreateFileFromClip@@YGHPAUHWND__@@PBU_FILEDESCRIPTORW@@HPBGPAUYNLIST@@@Z.c)
 * Callees:
 *     _IsPathOfItem@8 @ 0x69A1D222 (_IsPathOfItem@8.c)
 */

int __fastcall IsInDirList(int a1, int a2)
{
  const WCHAR *v3; // esi

  if ( *(_DWORD *)(a1 + 12) )
    return 1;
  v3 = *(const WCHAR **)a1;
  if ( *(_DWORD *)a1 )
  {
    while ( *v3 )
    {
      if ( IsPathOfItem(v3, a2) )
        return 1;
      v3 += lstrlenW(v3) + 1;
    }
  }
  return 0;
}
