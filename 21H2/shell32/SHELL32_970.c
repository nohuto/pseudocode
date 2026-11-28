/*
 * XREFs of SHELL32_970 @ 0x18023E670
 * Callers:
 *     sub_18025D460 @ 0x18025D460 (sub_18025D460.c)
 *     sub_1803628B0 @ 0x1803628B0 (sub_1803628B0.c)
 *     sub_1804AF45C @ 0x1804AF45C (sub_1804AF45C.c)
 *     sub_1804DEADC @ 0x1804DEADC (sub_1804DEADC.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 */

__int64 __fastcall SHELL32_970(LPWSTR lpsz, _WORD *a2, unsigned int a3, _DWORD *a4)
{
  unsigned int v4; // ebx
  __int64 v5; // rbp
  LPWSTR ArgsW; // rax

  v4 = 0;
  v5 = a3;
  if ( a4 )
    *a4 = 0;
  if ( !lpsz )
    return 2147500037LL;
  PathRemoveBlanksW(lpsz);
  if ( (unsigned int)PathFileExistsAndAttributesW(lpsz, 0LL) )
  {
    if ( a2 )
      *a2 = 0;
    if ( a4 )
      *a4 = 1;
    return 0LL;
  }
  else
  {
    ArgsW = PathGetArgsW(lpsz);
    if ( ArgsW && *ArgsW )
      *(ArgsW - 1) = 0;
    if ( a2 )
      v4 = sub_180092E30(a2, v5, (__int64)ArgsW);
    PathUnquoteSpacesW(lpsz);
    return v4;
  }
}
