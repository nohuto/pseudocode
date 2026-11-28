/*
 * XREFs of ?Reg_ShellOpenForExtension@@YAHPEBGPEAGH1H0@Z @ 0x180234B70
 * Callers:
 *     CheckWinIniForAssocs @ 0x180239C50 (CheckWinIniForAssocs.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800560D0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180082360 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1800BE45C (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     RegGetValueString @ 0x18023C680 (RegGetValueString.c)
 */

_BOOL8 __fastcall Reg_ShellOpenForExtension(
        unsigned __int16 *a1,
        unsigned __int16 *a2,
        __int64 a3,
        unsigned __int16 *a4,
        int a5,
        const unsigned __int16 *a6)
{
  unsigned __int16 *v9; // rcx
  WCHAR *v10; // r8
  __int64 v12; // rcx
  unsigned __int16 *v13; // rax
  __int64 v14; // rax
  unsigned __int16 *v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  char *v18; // r9
  unsigned __int16 v19; // ax
  unsigned __int16 *v20; // rax
  LPWSTR ArgsW; // rax
  __int64 v22; // rcx
  __int64 v23; // rax
  WCHAR *v24; // r8
  WCHAR pszPath[264]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 v26[264]; // [rsp+240h] [rbp+140h] BYREF

  if ( a4 )
    *a4 = 0;
  if ( SHRegGetStringEx(HKEY_CLASSES_ROOT, a1, 0LL, 2u, pszPath, 0x104u) < 0 )
    return 0LL;
  v9 = v26;
  if ( !pszPath[0] )
  {
    v10 = a1;
LABEL_8:
    if ( (int)StringCchCopyW((char *)v9, 260LL, (char *)v10) < 0 )
      return 0LL;
    goto LABEL_11;
  }
  if ( (int)StringCchCopyW((char *)v26, 260LL, (char *)pszPath) < 0 )
    return 0LL;
  if ( a4 )
  {
    v10 = pszPath;
    v9 = a4;
    goto LABEL_8;
  }
LABEL_11:
  v12 = 260LL;
  v13 = v26;
  do
  {
    if ( !*v13 )
      break;
    ++v13;
    --v12;
  }
  while ( v12 );
  if ( v12 )
    v14 = 260 - v12;
  else
    v14 = 0LL;
  if ( !v12 )
    return 0LL;
  v15 = &v26[v14];
  v16 = 260 - v14;
  if ( v14 != 260 )
  {
    v17 = 2147483646LL;
    v18 = (char *)((char *)L"\\shell\\open\\command" - (char *)v15);
    do
    {
      if ( !v17 )
        break;
      v19 = *(unsigned __int16 *)((char *)v15 + (_QWORD)v18);
      if ( !v19 )
        break;
      *v15 = v19;
      --v17;
      ++v15;
      --v16;
    }
    while ( v16 );
  }
  v20 = v15 - 1;
  if ( v16 )
    v20 = v15;
  *v20 = 0;
  if ( !v16 || SHRegGetStringEx(HKEY_CLASSES_ROOT, v26, 0LL, 2u, pszPath, 0x104u) < 0 )
    return 0LL;
  ArgsW = PathGetArgsW(pszPath);
  if ( ArgsW )
    *(ArgsW - 1) = 0;
  PathUnquoteSpacesW(pszPath);
  PathRemoveBlanksW(pszPath);
  PathRemoveBlanksW(a2);
  if ( !PathIsRelativeW(a2) )
  {
    v24 = pszPath;
LABEL_36:
    if ( CompareStringW(0x7Fu, 1u, v24, -1, a2, -1) == 2 )
      return 1LL;
    return (int)StringCchCatW(a2, 260LL, (char *)L" ") >= 0
        && (unsigned int)RegGetValueString(
                           HKEY_LOCAL_MACHINE,
                           L"Software\\Microsoft\\Windows\\CurrentVersion\\Extensions",
                           a1,
                           pszPath,
                           0x104u)
        && CompareStringW(0x7Fu, 1u, pszPath, -1, a6, -1) == 2;
  }
  v22 = -1LL;
  do
    ++v22;
  while ( pszPath[v22] );
  v23 = -1LL;
  do
    ++v23;
  while ( a2[v23] );
  if ( (int)v22 > (int)v23 )
  {
    v24 = &pszPath[(int)v22 - (__int64)(int)v23];
    goto LABEL_36;
  }
  return (int)StringCchCatW(a2, 260LL, (char *)L" ") >= 0
      && (unsigned int)RegGetValueString(
                         HKEY_LOCAL_MACHINE,
                         L"Software\\Microsoft\\Windows\\CurrentVersion\\Extensions",
                         a1,
                         pszPath,
                         0x104u)
      && CompareStringW(0x7Fu, 1u, pszPath, -1, a6, -1) == 2;
}
