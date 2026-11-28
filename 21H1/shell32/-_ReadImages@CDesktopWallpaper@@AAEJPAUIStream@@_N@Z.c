/*
 * XREFs of ?_ReadImages@CDesktopWallpaper@@AAEJPAUIStream@@_N@Z @ 0x69C89A9C
 * Callers:
 *     ?Load@CDesktopWallpaper@@UAGJPAUIStream@@@Z @ 0x69C88E70 (-Load@CDesktopWallpaper@@UAGJPAUIStream@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??_U@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C874 (--_U@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?s_ReadShellItemArrayFromStream@CDesktopWallpaper@@CGJPAUIStream@@PAPAUIShellItemArray@@@Z @ 0x69A0E0E2 (-s_ReadShellItemArrayFromStream@CDesktopWallpaper@@CGJPAUIStream@@PAPAUIShellItemArray@@@Z.c)
 *     ?SetWallpaper@CDesktopWallpaper@@UAGJPBG0@Z @ 0x69C89280 (-SetWallpaper@CDesktopWallpaper@@UAGJPBG0@Z.c)
 *     ?SetWallpaper@CModifiedState@@QAEJPBUtagRECT@@PBG@Z @ 0x69C89522 (-SetWallpaper@CModifiedState@@QAEJPBUtagRECT@@PBG@Z.c)
 *     ?_Read@CDesktopWallpaper@@CGJPAUIStream@@PAUtagRECT@@@Z @ 0x69C899EF (-_Read@CDesktopWallpaper@@CGJPAUIStream@@PAUtagRECT@@@Z.c)
 */

int __thiscall CDesktopWallpaper::_ReadImages(CModifiedState **this, struct IStream *pstm, bool a3)
{
  int v3; // esi
  int v4; // edi
  void *v5; // ecx
  _DWORD *v6; // ebx
  char *v7; // eax
  HANDLE ProcessHeap; // eax
  int v10; // edi
  _DWORD *v11; // [esp+8h] [ebp-20h]
  char v13; // [esp+13h] [ebp-15h]
  void *v14; // [esp+14h] [ebp-14h] BYREF
  void *v15; // [esp+18h] [ebp-10h] BYREF
  int pv; // [esp+1Ch] [ebp-Ch] BYREF
  LPCWSTR lpStringSource; // [esp+20h] [ebp-8h] BYREF

  v15 = pstm;
  v3 = IStream_Read(pstm, &pv, 4u);
  if ( v3 < 0 )
    return v3;
  v4 = pv;
  v5 = 0;
  v14 = 0;
  v6 = 0;
  v11 = 0;
  if ( pv > 0 )
  {
    v3 = CDesktopWallpaper::s_ReadShellItemArrayFromStream((IStream *)v15, &v14);
    if ( v3 >= 0 )
    {
      v3 = (*(int (__thiscall **)(_DWORD, void *, LPCWSTR *))(*(_DWORD *)v14 + 28))(
             *(_DWORD *)(*(_DWORD *)v14 + 28),
             v14,
             &lpStringSource);
      if ( v3 >= 0 )
      {
        if ( lpStringSource != (LPCWSTR)v4 )
          v3 = -2147467259;
        if ( v3 >= 0 )
        {
          v6 = operator new[](16 * v4);
          v11 = v6;
          if ( !v6 )
            v3 = -2147024882;
        }
      }
    }
    v7 = 0;
    lpStringSource = 0;
    if ( v3 < 0 )
      goto LABEL_18;
    do
    {
      if ( (int)v7 >= v4 )
        break;
      v3 = CDesktopWallpaper::_Read((IStream *)v15, v6);
      v7 = (char *)lpStringSource + 1;
      v6 += 4;
      lpStringSource = (LPCWSTR)((char *)lpStringSource + 1);
    }
    while ( v3 >= 0 );
    v5 = v14;
    v6 = v11;
  }
  if ( v3 >= 0 && a3 )
  {
    if ( v4 )
    {
      v10 = v4 - 1;
      v13 = 0;
      if ( v10 >= 0 )
      {
        while ( 1 )
        {
          v15 = 0;
          lpStringSource = 0;
          v3 = (*(int (__thiscall **)(_DWORD, void *, int, void **))(*(_DWORD *)v5 + 32))(
                 *(_DWORD *)(*(_DWORD *)v5 + 32),
                 v5,
                 v10,
                 &v15);
          if ( v3 >= 0 )
          {
            v3 = (*(int (__thiscall **)(_DWORD, void *, int, LPCWSTR *))(*(_DWORD *)v15 + 20))(
                   *(_DWORD *)(*(_DWORD *)v15 + 20),
                   v15,
                   -2147123200,
                   &lpStringSource);
            if ( v3 < 0 )
            {
              lpStringSource = 0;
              v3 = 0;
            }
          }
          if ( v10 )
          {
            if ( *((_BYTE *)this + 822)
              || SHRestrictionLookup(
                   1073741841,
                   0,
                   &dword_69803420,
                   &g_rgRestrictionItemValues,
                   156,
                   &g_lRestrictionsVersionNumber) )
            {
              v3 = 1;
            }
            else if ( lpStringSource )
            {
              if ( *lpStringSource )
              {
                v3 = (int)CModifiedState::SetWallpaper(
                            this[198],
                            (RECT *)&v6[4 * v10],
                            (unsigned __int16 *)lpStringSource);
                if ( v3 >= 0 )
                  v13 = 1;
              }
            }
          }
          else if ( !v13 )
          {
            v3 = CDesktopWallpaper::SetWallpaper((CDesktopWallpaper *)(this + 4), 0, lpStringSource);
          }
          CoTaskMemFree((LPVOID)lpStringSource);
          SafeRelease<IBrowserProgressSessionProvider>((int *)&v15);
          if ( --v10 < 0 )
            break;
          v5 = v14;
        }
      }
    }
    else
    {
      v3 = CDesktopWallpaper::SetWallpaper((CDesktopWallpaper *)(this + 4), 0, 0);
    }
  }
LABEL_18:
  if ( v6 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v6);
  }
  return v3;
}
