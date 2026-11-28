/*
 * XREFs of _CreateBitmapFromIcon@20 @ 0x103CDD37
 * Callers:
 *     ?_GetIconFromPath@AutoPlayTile@@AAEJPBGPAPAUHBITMAP__@@@Z @ 0x101CD35A (-_GetIconFromPath@AutoPlayTile@@AAEJPBGPAPAUHBITMAP__@@@Z.c)
 *     ?_GetIcon@CImmersiveOpenWithUI@@AAEJPAUIAssocHandler@@PAPAUISharedBitmap@@@Z @ 0x10289FAF (-_GetIcon@CImmersiveOpenWithUI@@AAEJPAUIAssocHandler@@PAPAUISharedBitmap@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$SafeRelease@UIImageList2@@@@YGXPAPAUIImageList2@@@Z @ 0x1011A6BF (--$SafeRelease@UIImageList2@@@@YGXPAPAUIImageList2@@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _memset @ 0x10127BEE (_memset.c)
 *     _HIMAGELIST_QueryInterface@12 @ 0x1019CA1D (_HIMAGELIST_QueryInterface@12.c)
 *     _ImageList_Create@20 @ 0x1019CAB9 (_ImageList_Create@20.c)
 *     _ImageList_Destroy@4 @ 0x1019CB02 (_ImageList_Destroy@4.c)
 *     _ImageList_ReplaceIcon@12 @ 0x1019CB42 (_ImageList_ReplaceIcon@12.c)
 *     ?Create32BitHBITMAP@@YGJPAUHDC__@@PBUtagSIZE@@PAPAXPAPAUHBITMAP__@@@Z @ 0x103CDCA4 (-Create32BitHBITMAP@@YGJPAUHDC__@@PBUtagSIZE@@PAPAXPAPAUHBITMAP__@@@Z.c)
 */

int __userpurge CreateBitmapFromIcon@<eax>(
        struct _IMAGELIST *a1@<ecx>,
        int a2@<edx>,
        int a3@<ebx>,
        int a4,
        LONG *a5,
        _DWORD *a6)
{
  int Interface; // esi
  HDC CompatibleDC; // eax
  HDC v8; // ebx
  HGDIOBJ v9; // eax
  int v10; // ecx
  int v11; // ecx
  HGDIOBJ v12; // eax
  _DWORD *v13; // edi
  int v15; // [esp-10h] [ebp-8Ch]
  int v16; // [esp-Ch] [ebp-88h]
  size_t v17; // [esp-8h] [ebp-84h]
  int v18; // [esp-4h] [ebp-80h]
  void **v19; // [esp+0h] [ebp-7Ch]
  int v20; // [esp+0h] [ebp-7Ch]
  HICON v21; // [esp+0h] [ebp-7Ch]
  void **v22; // [esp+0h] [ebp-7Ch]
  HBITMAP *v23; // [esp+4h] [ebp-78h]
  _DWORD v24[17]; // [esp+8h] [ebp-74h] BYREF
  HGDIOBJ v25; // [esp+4Ch] [ebp-30h]
  struct tagSIZE h; // [esp+50h] [ebp-2Ch] BYREF
  HIMAGELIST v27; // [esp+58h] [ebp-24h]
  HIMAGELIST himl; // [esp+5Ch] [ebp-20h]
  int v29; // [esp+60h] [ebp-1Ch]
  void *ppvObj; // [esp+64h] [ebp-18h] BYREF
  int cy[4]; // [esp+68h] [ebp-14h] BYREF

  *a6 = 0;
  h.cy = (LONG)a6;
  v29 = a2;
  himl = a1;
  Interface = Create32BitHBITMAP(a5, (HDC)a1, &h, v19, v23);
  if ( Interface < 0 )
    return Interface;
  HIDWORD(v17) = a3;
  Interface = -2147467259;
  CompatibleDC = CreateCompatibleDC(0);
  v8 = CompatibleDC;
  if ( !CompatibleDC )
  {
    v13 = (_DWORD *)h.cy;
LABEL_19:
    DeleteObject((HGDIOBJ)h.cx);
    *v13 = 0;
    return Interface;
  }
  v9 = SelectObject(CompatibleDC, (HGDIOBJ)h.cx);
  v10 = *a5;
  v25 = v9;
  cy[2] = v10;
  v11 = a5[1];
  cy[0] = 0;
  cy[1] = 0;
  cy[3] = v11;
  SHFillRectClr(v8, cy, -1);
  ppvObj = 0;
  if ( himl )
  {
    Interface = -2147024882;
    v27 = ImageList_Create(v15, v16, v17, SHIDWORD(v17), v20);
    if ( !v27 )
      goto LABEL_13;
    v29 = ImageList_ReplaceIcon(himl, v18, v21);
    if ( v29 != -1 )
      Interface = HIMAGELIST_QueryInterface((HIMAGELIST)&ppvObj, (const IID *const)HIDWORD(v17), v22);
    ImageList_Destroy(v27);
  }
  else
  {
    Interface = SHGetImageList(-1, &_GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, &ppvObj);
    if ( Interface < 0 )
      goto LABEL_13;
    Interface = (*(int (__thiscall **)(_DWORD, void *, LONG, LONG))(*(_DWORD *)ppvObj + 128))(
                  *(_DWORD *)(*(_DWORD *)ppvObj + 128),
                  ppvObj,
                  *a5,
                  a5[1]);
    if ( Interface < 0 )
      goto LABEL_13;
    Interface = (*(int (__thiscall **)(_DWORD, void *, int, _DWORD))(*(_DWORD *)ppvObj + 148))(
                  *(_DWORD *)(*(_DWORD *)ppvObj + 148),
                  ppvObj,
                  v29,
                  0);
  }
  if ( Interface >= 0 )
  {
    LODWORD(v17) = 64;
    v24[0] = 68;
    memset(&v24[1], 0, v17);
    v24[3] = v8;
    v24[2] = v29 & 0xFFFFFF;
    v24[6] = *a5;
    v24[7] = a5[1];
    v24[10] = -16777216;
    v24[11] = -16777216;
    v24[12] = 327681;
    Interface = (*(int (__thiscall **)(_DWORD, void *, _DWORD *))(*(_DWORD *)ppvObj + 32))(
                  *(_DWORD *)(*(_DWORD *)ppvObj + 32),
                  ppvObj,
                  v24);
  }
LABEL_13:
  SafeRelease<IImageList2>((int *)&ppvObj);
  v12 = SelectObject(v8, v25);
  v13 = (_DWORD *)h.cy;
  *(_DWORD *)h.cy = v12;
  if ( Interface >= 0 && !v12 )
    Interface = -2147467259;
  DeleteDC(v8);
  if ( Interface < 0 )
    goto LABEL_19;
  return Interface;
}
