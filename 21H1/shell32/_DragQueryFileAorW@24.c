/*
 * XREFs of _DragQueryFileAorW@24 @ 0x69A1B670
 * Callers:
 *     _PifPropGetPages@12 @ 0x69A1716A (_PifPropGetPages@12.c)
 *     _DragQueryFileA@16 @ 0x69A1B640 (_DragQueryFileA@16.c)
 *     _DragQueryFileW@16 @ 0x69A1B880 (_DragQueryFileW@16.c)
 *     ?DataObj_GetPath@@YGJPAUIDataObject@@PAGI@Z @ 0x69A73143 (-DataObj_GetPath@@YGJPAUIDataObject@@PAGI@Z.c)
 *     ?_GetHDROPFromData@@YGJPAUtagSTGMEDIUM@@PAGI@Z @ 0x69AA5110 (-_GetHDROPFromData@@YGJPAUtagSTGMEDIUM@@PAGI@Z.c)
 *     ?GetData@CFSIDLData@@UAGJPAUtagFORMATETC@@PAUtagSTGMEDIUM@@@Z @ 0x69AC6EA0 (-GetData@CFSIDLData@@UAGJPAUtagFORMATETC@@PAUtagSTGMEDIUM@@@Z.c)
 *     ?CDrives_AddPagesForMountedVolume@@YGJPAUIDataObject@@P6GHPAU_PSP@@J@ZJ@Z @ 0x69AD9F1F (-CDrives_AddPagesForMountedVolume@@YGJPAUIDataObject@@P6GHPAU_PSP@@J@ZJ@Z.c)
 *     ?_GetParameters@CExeDropTarget@@AAEHPAUIDataObject@@PAPAGPAGKPAK@Z @ 0x69B5FDD4 (-_GetParameters@CExeDropTarget@@AAEHPAUIDataObject@@PAPAGPAGKPAK@Z.c)
 *     ?MountPointProperties@@YGJPAUIDataObject@@@Z @ 0x69B74C4B (-MountPointProperties@@YGJPAUIDataObject@@@Z.c)
 *     _DataObj_GoAsyncForCompat@4 @ 0x69C07018 (_DataObj_GoAsyncForCompat@4.c)
 *     ?CreateMoveCopyList@@YGHPAUHDROP__@@PAXPAPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69C07955 (-CreateMoveCopyList@@YGHPAUHDROP__@@PAXPAPAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     _StringCchCopyW@12 @ 0x699207F0 (_StringCchCopyW@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _StringCchCopyA@12 @ 0x69A100E4 (_StringCchCopyA@12.c)
 */

unsigned int __stdcall DragQueryFileAorW(HGLOBAL hMem, int a2, CHAR *a3, int cchBuf, int a5, int a6)
{
  _DWORD *v6; // eax
  BOOL v7; // ecx
  unsigned int v8; // esi
  WCHAR *v9; // ebx
  DWORD ShortPathNameW; // eax
  int v12; // eax
  unsigned int v13; // edi
  DWORD ShortPathNameA; // eax
  int v15; // eax
  size_t v17; // [esp+0h] [ebp-220h]
  const wchar_t *v18; // [esp+8h] [ebp-218h]
  WCHAR szShortPath[130]; // [esp+14h] [ebp-20Ch] BYREF
  CHAR String[260]; // [esp+118h] [ebp-108h] BYREF

  v6 = GlobalLock(hMem);
  if ( !v6 )
  {
    v8 = 0;
    goto LABEL_49;
  }
  v7 = *(_WORD *)v6 == 20 && v6[4];
  v8 = 0;
  v9 = (WCHAR *)((char *)v6 + *v6);
  if ( v7 )
  {
    while ( (a2 == -1 || v8 != a2) && *v9 )
    {
      while ( *v9++ )
        ;
      ++v8;
    }
    if ( a2 != -1 )
    {
      v8 = lstrlenW(v9);
      if ( a6 )
      {
        if ( v8 < 0x104 )
        {
          ShortPathNameW = GetShortPathNameW(v9, szShortPath, 0x104u);
          if ( ShortPathNameW )
          {
            if ( ShortPathNameW < 0x104 )
            {
              v9 = szShortPath;
              v8 = lstrlenW(szShortPath);
            }
          }
        }
      }
      if ( a5 )
      {
        v12 = WideCharToMultiByte(0, 0, v9, -1, 0, 0, 0, 0);
        v8 = v12;
        if ( !v12 )
          goto LABEL_49;
        v8 = v12 - 1;
      }
      v13 = v8;
      if ( v8 )
      {
        if ( cchBuf && a3 )
        {
          if ( a5 )
            SHUnicodeToAnsi(v9, a3, cchBuf);
          else
            StringCchCopyW(v9, v17, v18);
          goto LABEL_46;
        }
      }
    }
  }
  else
  {
    while ( (a2 == -1 || v8 != a2) && *(_BYTE *)v9 )
    {
      v9 = (WCHAR *)((char *)v9 + strlen((const char *)v9) + 1);
      ++v8;
    }
    if ( a2 != -1 )
    {
      v8 = lstrlenA((LPCSTR)v9);
      if ( a6 )
      {
        if ( v8 < 0x104 )
        {
          ShortPathNameA = GetShortPathNameA((LPCSTR)v9, String, 0x104u);
          if ( ShortPathNameA )
          {
            if ( ShortPathNameA < 0x104 )
            {
              v9 = (WCHAR *)String;
              v8 = lstrlenA(String);
            }
          }
        }
      }
      if ( !a5 )
      {
        v15 = MultiByteToWideChar(0, 0, (LPCCH)v9, -1, 0, 0);
        v8 = v15;
        if ( !v15 )
          goto LABEL_49;
        v8 = v15 - 1;
      }
      v13 = v8;
      if ( v8 )
      {
        if ( cchBuf && a3 )
        {
          if ( a5 )
            StringCchCopyA((STRSAFE_LPSTR)v9, v17, (STRSAFE_LPCSTR)v18);
          else
            SHAnsiToUnicode((PCSTR)v9, (PWSTR)a3, cchBuf);
LABEL_46:
          v8 = cchBuf - 1;
          if ( v13 < cchBuf - 1 )
            v8 = v13;
        }
      }
    }
  }
LABEL_49:
  GlobalUnlock(hMem);
  return v8;
}
