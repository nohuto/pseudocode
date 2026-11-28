/*
 * XREFs of _GetFntData@20 @ 0x69A12B60
 * Callers:
 *     _AddEnhancedData@8 @ 0x69A175BD (_AddEnhancedData@8.c)
 *     _PifMgr_GetProperties@20 @ 0x69A184F0 (_PifMgr_GetProperties@20.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _StringCchCopyA@12 @ 0x69A100E4 (_StringCchCopyA@12.c)
 *     _CopyIniWordsToFntData@12 @ 0x69A12A4E (_CopyIniWordsToFntData@12.c)
 *     _GetIniWords@20 @ 0x69A12D54 (_GetIniWords@20.c)
 *     _ChooseBestFont@24 @ 0x69A148C7 (_ChooseBestFont@24.c)
 *     _SetFont@8 @ 0x69A15B6D (_SetFont@8.c)
 */

int __userpurge GetFntData@<eax>(int a1@<edi>, int a2, int a3, _WORD *a4, unsigned int a5, int a6)
{
  int v6; // edx
  _WORD *v8; // edi
  _WORD *v9; // esi
  _WORD *v10; // eax
  int v11; // eax
  unsigned __int16 IniWords; // ax
  unsigned __int16 v13; // ax
  __int16 v14; // ax
  bool v15; // zf
  char *v16; // eax
  size_t v17; // [esp-4h] [ebp-D0h]
  size_t v18; // [esp+0h] [ebp-CCh]
  const char *v19; // [esp+4h] [ebp-C8h]
  _WORD v20[94]; // [esp+Ch] [ebp-C0h] BYREF

  v6 = a3;
  if ( a5 < 0x4E )
    return 0;
  LODWORD(v17) = a1;
  *a4 = 28;
  a4[38] = g_uCodePage;
  v8 = *(_WORD **)(a3 + 4);
  if ( v8 )
  {
    v9 = *(_WORD **)(a3 + 4);
    if ( !v8[115] && v8[152] )
    {
      v6 = a3;
      v8[115] = v8[154] / v8[152];
      v9 = *(_WORD **)(a3 + 4);
    }
    v10 = v9;
    if ( !v9[116] && v9[153] )
    {
      v6 = a3;
      v9[116] = v9[155] / v9[153];
      v10 = *(_WORD **)(a3 + 4);
    }
    qmemcpy(a4, v10 + 111, 0x4Eu);
    if ( (*(_BYTE *)a4 & 0x10) != 0 )
    {
      v11 = ChooseBestFont(
              *(unsigned __int16 *)(*(_DWORD *)(v6 + 4) + 308),
              *(unsigned __int16 *)(*(_DWORD *)(v6 + 4) + 310),
              *(unsigned __int16 *)(*(_DWORD *)(v6 + 4) + 222),
              *(unsigned __int16 *)(*(_DWORD *)(v6 + 4) + 298));
      SetFont(a4, v11, v17);
    }
  }
  else
  {
    IniWords = GetIniWords(L"DOS Applications", L"Default", (int)v20, 27, L"DOSAPP.INI");
    if ( IniWords == 1 || IniWords == 3 || IniWords == 5 || IniWords == 27 )
      CopyIniWordsToFntData(a4, v20, IniWords);
    v13 = GetIniWords(L"DOS Applications", (LPCWSTR)(a2 + 588), (int)v20, 27, L"DOSAPP.INI");
    if ( v13 == 1 || v13 == 3 || v13 == 5 || v13 == 27 )
      CopyIniWordsToFntData(a4, v20, v13);
    if ( (*a4 & 0xC) == 0 )
      *a4 |= 0xCu;
  }
  StringCchCopyA((STRSAFE_LPSTR)"Terminal", v17, v19);
  v14 = a4[38];
  if ( v14 == 932 || (v15 = v14 == 949, v16 = szTTFaceName, v15) )
    v16 = aCourierNew;
  StringCchCopyA(v16, v18, (STRSAFE_LPCSTR)a3);
  return 78;
}
