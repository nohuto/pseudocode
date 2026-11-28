/*
 * XREFs of sub_1803EC900 @ 0x1803EC900
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800358A8 @ 0x1800358A8 (sub_1800358A8.c)
 *     SHGetPathFromIDListEx @ 0x180051F70 (SHGetPathFromIDListEx.c)
 *     sub_1803EDDBC @ 0x1803EDDBC (sub_1803EDDBC.c)
 *     sub_1803EE3B8 @ 0x1803EE3B8 (sub_1803EE3B8.c)
 */

__int64 __fastcall sub_1803EC900(__int64 a1, IBindCtx *a2, char *a3, char **a4)
{
  int v7; // ebx
  WCHAR *v8; // rdx
  char *v9; // rcx

  v7 = -2147024809;
  if ( a2 && SHSkipJunction(a2, &CLSID_FolderShortcut) )
    return (unsigned int)v7;
  sub_1803EDDBC(a1 - 8);
  if ( a3 )
    v7 = sub_1800358A8(a3, (_QWORD *)(a1 + 128));
  if ( a4 && *a4 )
  {
    if ( v7 < 0 )
      return (unsigned int)v7;
    v7 = sub_1800358A8(*a4, (_QWORD *)(a1 + 144));
    if ( v7 < 0 )
      return (unsigned int)v7;
    v8 = (WCHAR *)(a1 + 228);
    if ( *(_WORD *)(a1 + 228) )
      goto LABEL_16;
    v9 = *a4;
  }
  else
  {
    if ( v7 < 0 )
      return (unsigned int)v7;
    v8 = (WCHAR *)(a1 + 228);
    if ( *(_WORD *)(a1 + 228) )
      goto LABEL_16;
    v9 = *(char **)(a1 + 128);
  }
  if ( !SHGetPathFromIDListEx((LPCITEMIDLIST)v9, v8, 0x104u, 2) )
  {
    v7 = -2147467259;
LABEL_16:
    if ( v7 < 0 )
      return (unsigned int)v7;
  }
  v7 = sub_1803EE3B8(a1 - 8);
  if ( v7 >= 0 )
    return 0;
  return (unsigned int)v7;
}
