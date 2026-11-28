/*
 * XREFs of PathResolve @ 0x1800EF400
 * Callers:
 *     sub_1800EF0C0 @ 0x1800EF0C0 (sub_1800EF0C0.c)
 *     sub_1800EF1F0 @ 0x1800EF1F0 (sub_1800EF1F0.c)
 *     sub_1801D8FA0 @ 0x1801D8FA0 (sub_1801D8FA0.c)
 *     FindExecutableW @ 0x18028B790 (FindExecutableW.c)
 *     sub_1804B0A5C @ 0x1804B0A5C (sub_1804B0A5C.c)
 *     sub_1804DEADC @ 0x1804DEADC (sub_1804DEADC.c)
 * Callees:
 *     sub_18005EB1C @ 0x18005EB1C (sub_18005EB1C.c)
 *     sub_1800EF584 @ 0x1800EF584 (sub_1800EF584.c)
 *     sub_1800EF5DC @ 0x1800EF5DC (sub_1800EF5DC.c)
 *     sub_18025D5A8 @ 0x18025D5A8 (sub_18025D5A8.c)
 */

int __stdcall PathResolve(PWSTR pszPath, PZPCWSTR dirs, UINT fFlags)
{
  char v3; // di
  unsigned int v6; // ebp
  UINT v7; // esi
  int v8; // esi

  v3 = fFlags;
  v6 = (fFlags & 8) != 0 ? 0xFFFFFFD0 : 0;
  v7 = fFlags & 1;
  if ( (fFlags & 1) != 0 )
    SetLastError(2u);
  PathUnquoteSpacesW(pszPath);
  if ( PathIsRootW(pszPath) )
  {
    if ( !PathIsUNCServerW(pszPath) && !PathIsUNCServerShareW(pszPath) && *pszPath == 92 && !pszPath[1] )
      sub_1800EF5DC(pszPath);
    return !v7 || (unsigned int)PathFileExistsAndAttributesW(pszPath, 0LL);
  }
  if ( PathIsFileSpecW(pszPath) )
  {
    if ( (v3 & 3) != 0 && (unsigned int)sub_1800EF584(pszPath, dirs, 1LL, v6 + 63) )
      return 1;
    if ( !PathFindOnPathW(pszPath, dirs) )
      return 0;
    if ( (v3 & 0x10) != 0 && !(unsigned int)sub_18005EB1C(pszPath) )
      goto LABEL_27;
    return 1;
  }
  if ( PathIsURLW(pszPath) )
    return 0;
  sub_1800EF5DC(pszPath);
  if ( !v7 )
    return 1;
  v8 = 0;
  if ( ((v3 & 3) == 0 || !(unsigned int)sub_1800EF584(pszPath, dirs, 0LL, v6 + 63))
    && !(unsigned int)PathFileExistsAndAttributesW(pszPath, 0LL) )
  {
    return v8;
  }
  v8 = 1;
  if ( (v3 & 0x10) == 0 || (unsigned int)sub_18005EB1C(pszPath) )
    return v8;
LABEL_27:
  if ( !(unsigned int)sub_18025D5A8(pszPath) )
    return 0;
  return PathFileExistsAndAttributesW(pszPath, 0LL);
}
