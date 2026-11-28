/*
 * XREFs of _CreateBitmapFromIcon@20 @ 0x6995509B
 * Callers:
 *     ?LoadShield@@YGJPAPAUHBITMAP__@@@Z @ 0x698E1626 (-LoadShield@@YGJPAPAUHBITMAP__@@@Z.c)
 *     ?CreateBitmapFromIconWithAlpha@@YGJPAUHICON__@@HPAPAUHBITMAP__@@@Z @ 0x6991E5D1 (-CreateBitmapFromIconWithAlpha@@YGJPAUHICON__@@HPAPAUHBITMAP__@@@Z.c)
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UAGJPAUHMENU__@@IIII@Z @ 0x699253E0 (-QueryContextMenu@CRegistryVerbsContextMenu@@UAGJPAUHMENU__@@IIII@Z.c)
 *     ?InitMenuPopup@COpenWithMenu@@IAEHPAUHMENU__@@@Z @ 0x69BA46D8 (-InitMenuPopup@COpenWithMenu@@IAEHPAUHMENU__@@@Z.c)
 *     ?_AllocFolderMenuItemData@CFolderMenu@@AAEJPAUIExplorerCommand@@PAUIShellItemArray@@W4ICONSTATE@1@PAPAUFOLDERMENUITEMDATA@@@Z @ 0x69BB57B7 (-_AllocFolderMenuItemData@CFolderMenu@@AAEJPAUIExplorerCommand@@PAUIShellItemArray@@W4ICONSTATE@.c)
 *     ?GetBitmapForCachedStockIcon@@YGJW4SHSTOCKICONID@@ABUtagSIZE@@PAPAUHBITMAP__@@@Z @ 0x69C30AF6 (-GetBitmapForCachedStockIcon@@YGJW4SHSTOCKICONID@@ABUtagSIZE@@PAPAUHBITMAP__@@@Z.c)
 *     ?_GetImage@CNewMenu@@AAEPAUHBITMAP__@@PAUHKEY__@@PBUNEWOBJECTINFO@@@Z @ 0x69C7AC25 (-_GetImage@CNewMenu@@AAEPAUHBITMAP__@@PAUHKEY__@@PBUNEWOBJECTINFO@@@Z.c)
 *     ?_PopulateSubMenu@CIncludeInLibraryContextMenuHelper@@AAEJPAPAUIShellItem@@I@Z @ 0x69C9AFFC (-_PopulateSubMenu@CIncludeInLibraryContextMenuHelper@@AAEJPAPAUIShellItem@@I@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Create32BitHBITMAP@@YGJPAUHDC__@@PBUtagSIZE@@PAPAXPAPAUHBITMAP__@@@Z @ 0x6992FCEB (-Create32BitHBITMAP@@YGJPAUHDC__@@PBUtagSIZE@@PAPAXPAPAUHBITMAP__@@@Z.c)
 *     _SHGetImageList@12 @ 0x69952310 (_SHGetImageList@12.c)
 *     _ImageList_Destroy@4 @ 0x69955220 (_ImageList_Destroy@4.c)
 *     _HIMAGELIST_QueryInterface@12 @ 0x69955260 (_HIMAGELIST_QueryInterface@12.c)
 *     _ImageList_ReplaceIcon@12 @ 0x699552AB (_ImageList_ReplaceIcon@12.c)
 *     _ImageList_Create@20 @ 0x699552F4 (_ImageList_Create@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

int __fastcall CreateBitmapFromIcon(HICON a1, unsigned int a2, int a3, LONG *a4, _DWORD *a5)
{
  int v5; // esi
  HDC CompatibleDC; // eax
  HDC v7; // ebx
  LONG v8; // ecx
  struct _IMAGELIST *v9; // eax
  HGDIOBJ v10; // eax
  _DWORD *cy; // edi
  size_t v13; // [esp-4h] [ebp-84h]
  void **v14; // [esp+0h] [ebp-80h]
  HBITMAP *v15; // [esp+4h] [ebp-7Ch]
  HGDIOBJ v16; // [esp+Ch] [ebp-74h]
  struct tagSIZE h; // [esp+10h] [ebp-70h] BYREF
  HIMAGELIST himl; // [esp+18h] [ebp-68h]
  HICON hicon; // [esp+1Ch] [ebp-64h]
  unsigned int v20; // [esp+20h] [ebp-60h]
  unsigned int v21[17]; // [esp+24h] [ebp-5Ch] BYREF
  void *ppv; // [esp+68h] [ebp-18h] BYREF
  _DWORD v23[4]; // [esp+6Ch] [ebp-14h] BYREF

  h.cy = (LONG)a5;
  *a5 = 0;
  v20 = a2;
  hicon = a1;
  v5 = Create32BitHBITMAP(a4, 0, 0, &h, v14, v15);
  if ( v5 < 0 )
    return v5;
  v5 = -2147467259;
  CompatibleDC = CreateCompatibleDC(0);
  v7 = CompatibleDC;
  if ( !CompatibleDC )
  {
    cy = (_DWORD *)h.cy;
LABEL_19:
    DeleteObject((HGDIOBJ)h.cx);
    *cy = 0;
    return v5;
  }
  v16 = SelectObject(CompatibleDC, (HGDIOBJ)h.cx);
  v23[2] = *a4;
  v8 = a4[1];
  v23[0] = 0;
  v23[1] = 0;
  v23[3] = v8;
  SHFillRectClr(v7, v23, -1);
  ppv = 0;
  if ( hicon )
  {
    v5 = -2147024882;
    v9 = ImageList_Create(*a4, a4[1], 0x21u, 1, 1);
    himl = v9;
    if ( !v9 )
      goto LABEL_10;
    v20 = ImageList_ReplaceIcon(v9, -1, hicon);
    if ( v20 != -1 )
      v5 = HIMAGELIST_QueryInterface(himl, &_GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, &ppv);
    ImageList_Destroy(himl);
  }
  else
  {
    v5 = SHGetImageList(-1, &_GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, &ppv);
    if ( v5 < 0 )
      goto LABEL_10;
    v5 = (*(int (__thiscall **)(_DWORD, void *, LONG, LONG))(*(_DWORD *)ppv + 128))(
           *(_DWORD *)(*(_DWORD *)ppv + 128),
           ppv,
           *a4,
           a4[1]);
    if ( v5 < 0 )
      goto LABEL_10;
    v5 = (*(int (__thiscall **)(_DWORD, void *, unsigned int, _DWORD))(*(_DWORD *)ppv + 148))(
           *(_DWORD *)(*(_DWORD *)ppv + 148),
           ppv,
           v20,
           0);
  }
  if ( v5 >= 0 )
  {
    LODWORD(v13) = 64;
    v21[0] = 68;
    memset(&v21[1], 0, v13);
    v21[2] = v20 & 0xFFFFFF;
    v21[6] = *a4;
    v21[7] = a4[1];
    v21[10] = -16777216;
    v21[11] = -16777216;
    v21[3] = (unsigned int)v7;
    v21[12] = 327681;
    v5 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)ppv + 32))(
           *(_DWORD *)(*(_DWORD *)ppv + 32),
           ppv,
           v21);
  }
LABEL_10:
  SafeRelease<IBrowserProgressSessionProvider>((int *)&ppv);
  v10 = SelectObject(v7, v16);
  cy = (_DWORD *)h.cy;
  *(_DWORD *)h.cy = v10;
  if ( v5 >= 0 && !v10 )
    v5 = -2147467259;
  DeleteDC(v7);
  if ( v5 < 0 )
    goto LABEL_19;
  return v5;
}
