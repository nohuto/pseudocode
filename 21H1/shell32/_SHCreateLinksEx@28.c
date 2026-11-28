/*
 * XREFs of _SHCreateLinksEx@28 @ 0x69A74B50
 * Callers:
 *     _SHCreateLinks@20 @ 0x69A74B20 (_SHCreateLinks@20.c)
 *     ?_ProcessLink@CDefFolderMenu@@AAEJPAUHWND__@@PBGK@Z @ 0x69A77F43 (-_ProcessLink@CDefFolderMenu@@AAEJPAUHWND__@@PBGK@Z.c)
 *     ?InvokeCommand@CResultsMenuWrap@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69BB33C0 (-InvokeCommand@CResultsMenuWrap@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?_Drop@CFSDropTargetHelper@@AAEJXZ @ 0x69C096F8 (-_Drop@CFSDropTargetHelper@@AAEJXZ.c)
 *     ?_CreateFavorite@CExecuteOpenSearchDescription@@AAEJPAUIShellItem@@PAPAU2@@Z @ 0x69C9BC3F (-_CreateFavorite@CExecuteOpenSearchDescription@@AAEJPAUIShellItem@@PAPAU2@@Z.c)
 * Callees:
 *     _SHChangeNotify@16 @ 0x69913320 (_SHChangeNotify@16.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?_InitClipboardFormats@@YGXXZ @ 0x699608BB (-_InitClipboardFormats@@YGXXZ.c)
 *     ?SHGetItemArrayFromDataObjEx@@YGJPAUIDataObject@@GPAUtagSTGMEDIUM@@PAPAU_IDA@@@Z @ 0x69960933 (-SHGetItemArrayFromDataObjEx@@YGJPAUIDataObject@@GPAUtagSTGMEDIUM@@PAPAU_IDA@@@Z.c)
 *     ?ReleaseStgMediumHGLOBAL@@YGXPBXPAUtagSTGMEDIUM@@@Z @ 0x699609C9 (-ReleaseStgMediumHGLOBAL@@YGXPBXPAUtagSTGMEDIUM@@@Z.c)
 *     ?IDA_ILClone@@YGPAU_ITEMIDLIST_ABSOLUTE@@PBU_IDA@@I@Z @ 0x699609EB (-IDA_ILClone@@YGPAU_ITEMIDLIST_ABSOLUTE@@PBU_IDA@@I@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_CreateLinkRetryDesktop@@YGJPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@PAGKIPAPAU2@@Z @ 0x69A73D2A (-_CreateLinkRetryDesktop@@YGJPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@PAGKIPAPAU2@@Z.c)
 */

int __stdcall SHCreateLinksEx(HWND a1, int a2, unsigned __int16 *a3, CIDLDataObj *a4, unsigned int a5, int a6, int a7)
{
  HCURSOR CursorW; // eax
  HCURSOR v8; // edi
  int LinkRetryDesktop; // esi
  unsigned __int16 *v10; // eax
  int v11; // ecx
  unsigned int *v12; // edi
  unsigned int v13; // ebx
  struct _ITEMIDLIST_ABSOLUTE *v14; // eax
  struct tagSTGMEDIUM *v16; // [esp+0h] [ebp-244h]
  unsigned int v17; // [esp+0h] [ebp-244h]
  unsigned int v18; // [esp+0h] [ebp-244h]
  struct _IDA **v19; // [esp+4h] [ebp-240h]
  const unsigned __int16 *v20; // [esp+4h] [ebp-240h]
  struct _ITEMIDLIST_ABSOLUTE **v21; // [esp+4h] [ebp-240h]
  struct _ITEMIDLIST_ABSOLUTE *pv; // [esp+10h] [ebp-234h]
  HCURSOR v23; // [esp+1Ch] [ebp-228h]
  unsigned __int16 v24[2]; // [esp+20h] [ebp-224h] BYREF
  STGMEDIUM v25; // [esp+24h] [ebp-220h] BYREF
  HWND__ String2; // [esp+30h] [ebp-214h] BYREF

  CursorW = LoadCursorW(0, (LPCWSTR)0x7F02);
  v8 = SetCursor(CursorW);
  v23 = v8;
  _InitClipboardFormats();
  LinkRetryDesktop = SHGetItemArrayFromDataObjEx(a4, &v25, v24, v16, v19);
  if ( LinkRetryDesktop >= 0 )
  {
    v10 = a3;
    if ( !a3 )
      v10 = (unsigned __int16 *)&pszSubIdList;
    LinkRetryDesktop = StringCchCopyW(260, (char *)&String2, v10, v17, v20);
    if ( LinkRetryDesktop >= 0 )
    {
      v12 = *(unsigned int **)v24;
      if ( !a6 || **(_DWORD **)v24 == a7 )
      {
        if ( (a5 & 2) == 0 )
          a5 |= 4u;
        v13 = 0;
        if ( **(_DWORD **)v24 )
        {
          *(_DWORD *)v24 = a6;
          do
          {
            v14 = IDA_ILClone(v12, v13);
            pv = v14;
            if ( v14 )
            {
              LinkRetryDesktop = _CreateLinkRetryDesktop(
                                   (int)v14,
                                   a1,
                                   (char *)&String2,
                                   a6 != 0 ? *(const struct _ITEMIDLIST_ABSOLUTE **)v24 : 0,
                                   (unsigned __int16 *)a5,
                                   a6 != 0 ? *(_DWORD **)v24 : 0,
                                   v18,
                                   v21);
              CoTaskMemFree(pv);
              if ( LinkRetryDesktop < 0 )
                break;
            }
            *(_DWORD *)v24 += 4;
            ++v13;
          }
          while ( v13 < *v12 );
        }
      }
      else
      {
        LinkRetryDesktop = -2147024809;
      }
      v8 = v23;
    }
    ReleaseStgMediumHGLOBAL(v11, &v25);
  }
  SHChangeNotify(0, 0x1000u, 0, 0);
  SetCursor(v8);
  return LinkRetryDesktop;
}
