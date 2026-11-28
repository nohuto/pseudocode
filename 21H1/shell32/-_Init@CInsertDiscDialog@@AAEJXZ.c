/*
 * XREFs of ?_Init@CInsertDiscDialog@@AAEJXZ @ 0x69BFF5BB
 * Callers:
 *     ?IsValidMediaPresent@@YGHPAUHWND__@@HHH@Z @ 0x69BFF3B2 (-IsValidMediaPresent@@YGHPAUHWND__@@HHH@Z.c)
 * Callees:
 *     _ILCreateFromPathEx@20 @ 0x69AAB4E4 (_ILCreateFromPathEx@20.c)
 */

HRESULT __thiscall CInsertDiscDialog::_Init(CInsertDiscDialog *this)
{
  const WCHAR *v2; // edi
  int v4; // [esp-4h] [ebp-10h]

  v4 = *(_DWORD *)this;
  v2 = (const WCHAR *)((char *)this + 4);
  *((_WORD *)this + 2) = 0;
  PathBuildRootW((LPWSTR)this + 2, v4);
  return ILCreateFromPathEx(v2, 2, (LPITEMIDLIST *)this + 3, 0);
}
