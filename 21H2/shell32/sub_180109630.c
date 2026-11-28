/*
 * XREFs of sub_180109630 @ 0x180109630
 * Callers:
 *     <none>
 * Callees:
 *     Shell_GetImageLists @ 0x180081E10 (Shell_GetImageLists.c)
 *     SHDefExtractIconW @ 0x18009DAD0 (SHDefExtractIconW.c)
 *     sub_18057DA04 @ 0x18057DA04 (sub_18057DA04.c)
 */

HRESULT __fastcall sub_180109630(__int64 a1, __int64 a2, unsigned int a3, HICON *a4, HICON *a5, UINT nIconSize)
{
  HICON *phiconSmall; // r14
  __int64 v10; // rbx
  HRESULT result; // eax
  UINT v12; // ebx
  __int64 v13; // rax
  UINT v14; // r8d
  HIMAGELIST phimlSmall; // [rsp+30h] [rbp-28h] BYREF
  HIMAGELIST phiml; // [rsp+60h] [rbp+8h] BYREF

  phiconSmall = a5;
  v10 = a1;
  result = 1;
  if ( (*(_BYTE *)(a1 + 32) & 8) == 0 )
    goto LABEL_2;
  a1 = 42LL;
  if ( *(_WORD *)a2 == 42 && !*(_WORD *)(a2 + 2) )
  {
    Shell_GetImageLists(&phiml, &phimlSmall);
    if ( a4 )
      *a4 = (HICON)sub_18057DA04(phiml, a3, 0LL);
    if ( phiconSmall )
      *phiconSmall = (HICON)sub_18057DA04(phimlSmall, a3, 0LL);
    result = 0;
  }
  a3 = 0;
  if ( result == 1 )
  {
LABEL_2:
    v12 = *(_DWORD *)(v10 + 32);
    v13 = Global_WindowsStorage_Untyped_rgshil(a1, a2);
    v14 = v12 | 0x100;
    if ( (unsigned __int16)nIconSize <= *(int *)(v13 + 64) )
      v14 = v12;
    return SHDefExtractIconW((LPCWSTR)a2, a3, v14, a4, phiconSmall, nIconSize);
  }
  return result;
}
