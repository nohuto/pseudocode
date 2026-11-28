/*
 * XREFs of ?_OpenFolderIfNotAlreadyOpenEnumProc@@YA_NPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@_J@Z @ 0x1804497E0
 * Callers:
 *     <none>
 * Callees:
 *     _ILIsParent @ 0x180082440 (_ILIsParent.c)
 */

char __fastcall _OpenFolderIfNotAlreadyOpenEnumProc(HWND a1, const struct _ITEMIDLIST_ABSOLUTE *a2, __int64 a3)
{
  char v4; // bl

  v4 = 1;
  if ( ILIsParent(*(unsigned __int16 **)a3, (unsigned __int16 *)a2, 0) )
  {
    *(_BYTE *)(a3 + 8) = 1;
    return 0;
  }
  return v4;
}
