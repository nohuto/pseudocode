/*
 * XREFs of ?BuildName@@YGJPBG00HHPAPAG@Z @ 0x69A8D2E2
 * Callers:
 *     ?DoBulkRename@@YGJPAUIShellItemArray@@PAUIDataObject@@PBG@Z @ 0x69A3D4F6 (-DoBulkRename@@YGJPAUIShellItemArray@@PAUIDataObject@@PBG@Z.c)
 *     ?DefaultFindUniqueName@@YGJPBG00HPAUIShellItem@@PAPAG@Z @ 0x69A8D5D1 (-DefaultFindUniqueName@@YGJPBG00HPAUIShellItem@@PAPAG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?StringCchCopyNExW@@YGJPAGIPBGIPAPAGPAIK@Z @ 0x6991C320 (-StringCchCopyNExW@@YGJPAGIPBGIPAPAGPAIK@Z.c)
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x6992F410 (-StringCchCatW@@YGJPAGIPBG@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?StringCchPrintfExW@@YAJPAGIPAPAGPAIKPBGZZ @ 0x69A21AAA (-StringCchPrintfExW@@YAJPAGIPAPAGPAIKPBGZZ.c)
 */

int __userpurge BuildName@<eax>(
        unsigned __int16 *a1@<edx>,
        const unsigned __int16 *a2@<ecx>,
        WCHAR *pszFirst,
        const unsigned __int16 *a4,
        char *a5,
        char **a6,
        int a7,
        unsigned __int16 **a8)
{
  const unsigned __int16 *v8; // edi
  PWSTR v9; // eax
  int v10; // esi
  unsigned __int16 *v11; // ecx
  int v12; // esi
  unsigned __int16 v13; // ax
  char *v14; // ecx
  unsigned int v15; // ebx
  unsigned int v16; // edi
  int v17; // eax
  char *v18; // eax
  unsigned int *v20; // [esp+0h] [ebp-64Ch]
  unsigned int v21; // [esp+0h] [ebp-64Ch]
  unsigned int v22; // [esp+0h] [ebp-64Ch]
  const unsigned __int16 *v23; // [esp+4h] [ebp-648h]
  const unsigned __int16 *v24; // [esp+4h] [ebp-648h]
  const unsigned __int16 *v25; // [esp+4h] [ebp-648h]
  PWSTR v26; // [esp+14h] [ebp-638h]
  unsigned __int16 *v29; // [esp+20h] [ebp-62Ch] BYREF
  unsigned __int16 *v30; // [esp+24h] [ebp-628h] BYREF
  unsigned __int16 v31[260]; // [esp+28h] [ebp-624h] BYREF
  WCHAR Buffer[260]; // [esp+230h] [ebp-41Ch] BYREF
  unsigned __int16 v33[260]; // [esp+438h] [ebp-214h] BYREF
  WCHAR pszSrch[4]; // [esp+640h] [ebp-Ch] BYREF

  v8 = a2;
  *a6 = 0;
  if ( !a4 )
  {
    v11 = v33;
    v12 = 260;
    do
    {
      if ( v12 == -2147483386 )
        break;
      v13 = *(unsigned __int16 *)((char *)v11 + (char *)L"%s" - (char *)v33);
      if ( !v13 )
        break;
      *v11++ = v13;
      --v12;
    }
    while ( v12 );
    if ( !v12 )
      --v11;
    *v11 = 0;
    v10 = v12 != 0 ? 0 : -2147024774;
    goto LABEL_18;
  }
  wcscpy(pszSrch, L"()");
  v9 = StrStrW(pszFirst, pszSrch);
  v26 = v9;
  if ( v9 )
  {
    v30 = (unsigned __int16 *)260;
    v29 = v33;
    v10 = StringCchCopyNExW(
            (wchar_t *)0x104,
            (char *)v33,
            (STRSAFE_LPWSTR *)pszFirst,
            260,
            pszFirst,
            v9 - pszFirst,
            (unsigned __int16 *)&v29,
            (DWORD)&v30,
            0,
            v20,
            (unsigned int)v23);
    if ( v10 < 0 )
      return v10;
    v10 = StringCchPrintfExW(v29, (unsigned int)v30, &v29, (unsigned int *)&v30, 0, (WCHAR *)L"(%d)", a4);
    if ( v10 < 0 )
      return v10;
    v8 = a2;
    v10 = StringCchCopyW((int)v30, (char *)v29, v26 + 2, v22, v25);
    goto LABEL_18;
  }
  if ( LoadStringW(g_hinst, 0x10E1u, Buffer, 260) <= 0 )
    return -2147024809;
  v10 = StringCchPrintfW((va_list)0x104, v31, 260, Buffer, a4);
  if ( v10 >= 0 )
  {
    v10 = StringCchCopyW(260, (char *)v33, pszFirst, (unsigned int)v20, v23);
    if ( v10 >= 0 )
    {
      v8 = a2;
      v10 = StringCchCatW(260, v33, v31, v21, v24);
LABEL_18:
      if ( v10 >= 0 )
      {
        v14 = (char *)wcslen(v8);
        v15 = wcslen(v33) + wcslen(a1) - 2;
        v16 = (unsigned int)&v14[v15];
        if ( (int)&v14[v15] > (int)a5 )
        {
          v14 = &a5[-v15];
          v17 = 1;
          if ( (int)&a5[-v15] >= 1 )
            v17 = (int)&a5[-v15];
          v16 = v15 + v17;
          if ( (int)(v15 + v17) > (int)a5 )
            v10 = -2147467259;
        }
        if ( v10 >= 0 )
        {
          v10 = _AllocStringWorker<CTCoAllocPolicy>(0, v16, (int)v14, a6);
          if ( v10 >= 0 )
          {
            v18 = *a6;
            v29 = (unsigned __int16 *)(v16 + 1);
            v30 = (unsigned __int16 *)v18;
            v10 = StringCchPrintfExW((unsigned __int16 *)v18, v16 + 1, &v30, (unsigned int *)&v29, 0, v33, a2);
            if ( v10 < 0 || (v10 = StringCchCopyW((int)v29, (char *)v30, a1, (unsigned int)v20, v23), v10 < 0) )
            {
              CoTaskMemFree(*a6);
              *a6 = 0;
            }
          }
        }
      }
    }
  }
  return v10;
}
